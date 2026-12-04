# Assets/Sdp/StaticData 소스로 SG 를 돌려 생성 코드를 Assets/Sdp/Generated 에 반영한다.
# 스키마(레코드/테이블/매니저) 변경 후 이 스크립트를 한 번 실행하면 된다.
$ErrorActionPreference = "Stop"
Push-Location $PSScriptRoot
try {
    dotnet build Generator.csproj -c Release --nologo
    if ($LASTEXITCODE -ne 0) {
        throw "Generator build failed."
    }

    $source = "obj/Release/net10.0/generated/Sdp.SourceGenerator/Sdp.SourceGenerator.SdpIncrementalGenerator"
    $destination = "../Assets/Sdp/Generated"

    # 생성물은 git 에 올리지 않으므로 처음 받은 저장소에는 폴더가 없다.
    New-Item -ItemType Directory -Force -Path $destination | Out-Null
    Get-ChildItem -Path $destination -Filter *.cs -ErrorAction SilentlyContinue | Remove-Item
    Copy-Item -Path "$source/*.cs" -Destination $destination
    Get-ChildItem -Path $destination -Filter *.cs | ForEach-Object { Write-Host "copied: $($_.Name)" }
}
finally {
    Pop-Location
}
