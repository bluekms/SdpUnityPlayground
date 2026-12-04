# Sdp 저장소의 시나리오 테스트 Excel 파일을 유니티 쪽 레코드로 추출해 Assets/StreamingAssets/Csv 에 CSV 를 만든다.
# Excel 파일은 Sdp 저장소에만 두고 이 저장소에는 CSV 만 들인다. Excel 이나 레코드가 바뀌면 다시 실행한다.
param(
    # Sdp(StaticDataPipeline) 저장소 경로. 기본값은 이 저장소 옆 폴더다.
    [string]$SdpRoot = (Join-Path $PSScriptRoot "..\..\StaticDataPipeline")
)

$ErrorActionPreference = "Stop"

$extractor = Join-Path $SdpRoot "ExcelColumnExtractor"
$feature = Join-Path $SdpRoot "ScenarioTest\Feature"
$records = Join-Path $PSScriptRoot "..\Assets\Sdp\StaticData"
$csvRoot = Join-Path $PSScriptRoot "..\Assets\StreamingAssets\Csv"
$work = Join-Path ([IO.Path]::GetTempPath()) ("SdpUnityCsv_" + [Guid]::NewGuid().ToString("N"))

if (-not (Test-Path $extractor)) {
    throw "Sdp repository not found: $SdpRoot"
}

# 주제마다 레코드 폴더, 시트의 시작 셀. Science 는 시작 셀 없이(A1) 추출한다.
$subjects = @(
    @{ Name = "School"; Start = "B3" },
    @{ Name = "Rpg"; Start = "B3" },
    @{ Name = "Science"; Start = $null }
)

try {
    dotnet build $extractor -c Release --nologo -v quiet
    if ($LASTEXITCODE -ne 0) {
        throw "ExcelColumnExtractor build failed."
    }

    foreach ($subject in $subjects) {
        $name = $subject.Name
        $extractArgs = @(
            "-r", (Join-Path $records "$name\Records"),
            "-e", (Join-Path $feature "$name\Excel"),
            "-o", (Join-Path $work "csv\$name"),
            "-l", (Join-Path $work "log\$name")
        )
        if ($subject.Start) {
            $extractArgs += @("-s", $subject.Start)
        }

        dotnet run --project $extractor -c Release --no-build -- @extractArgs
        if ($LASTEXITCODE -ne 0) {
            throw "Extraction failed: $name"
        }
    }

    # 세 주제가 모두 추출된 뒤에만 기존 CSV 를 바꾼다. .meta 는 남겨 GUID 를 유지한다.
    foreach ($subject in $subjects) {
        $name = $subject.Name
        $destination = Join-Path $csvRoot $name
        New-Item -ItemType Directory -Force -Path $destination | Out-Null
        Get-ChildItem -Path $destination -Filter *.csv | Remove-Item
        Copy-Item -Path (Join-Path $work "csv\$name\*.csv") -Destination $destination
        Get-ChildItem -Path $destination -Filter *.csv | ForEach-Object { Write-Host "copied: $name/$($_.Name)" }
    }
}
finally {
    if (Test-Path $work) {
        Remove-Item -Recurse -Force $work
    }
}
