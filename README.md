# SdpUnityPlayground

Sdp(StaticDataPipeline) 정적 데이터 라이브러리의 **유니티 IL2CPP 호환 검증 예제**입니다.

## 검증 결과

| 항목 | 값 |
|---|---|
| Unity | 2021.3.56f2 (C# 9, .NET Standard 2.1) |
| Sdp | v2.0.0 |
| Scripting Backend | **IL2CPP** |
| Managed Stripping Level | **High** (link.xml 없음) |
| 결과 | CSV 로드 → 매핑 → FK 검증 → 조회 전 경로 **동작 확인** |

예제 데이터는 Sdp 저장소의 시나리오 테스트(`ScenarioTest/Feature`)에서 가져온 Rpg, School, Science 세 주제입니다.
세 주제의 테이블 32개와 뷰 2개를 `GameStaticData` 하나로 로드해 화면의 뷰어에 모두 띄웁니다.

Sdp는 리플렉션과 인터페이스 계약 없이 소스 제너레이터(SG)가 만든 코드로만 동작하도록 설계되어 있고,
이 예제는 그 설계가 AOT(IL2CPP)와 강한 코드 스트리핑에서 실제로 살아남는지를 확인합니다.

## 왜 생성 코드를 유니티 밖에서 만드나 (사전 생성 반입 모델)

Unity 2021.3의 Roslyn 분석기 지원은 Microsoft.CodeAnalysis 3.8 기준이라, 4.x 기반인 Sdp.SourceGenerator를
에디터 컴파일에 직접 태울 수 없습니다. 그래서 생성은 유니티 밖에서 수행합니다:

```
Assets/Sdp/StaticData/*.cs  ──(소스 링크)──▶  Generator(dotnet 프로젝트, SG 실행)
                                                  │
Assets/Sdp/Generated/*.g.cs  ◀──(복사)────────────┘
```

- 사용자 소스(레코드·테이블·매니저·뷰)는 유니티 쪽이 단일 진실이고, Generator가 링크로 컴파일합니다.
- Generator는 C# 9(LangVersion 9)로 빌드되므로, 생성 시점에 "유니티에서 컴파일된다"는 것까지 함께 보증됩니다.
- 생성 코드(`Assets/Sdp/Generated/`)는 git 에 올리지 않습니다. 저장소를 처음 받았다면 유니티를 열기 전에 아래 사용법의 스크립트를 한 번 실행해야 컴파일됩니다.

## 시나리오 테스트에서 옮기며 바꾼 것

레코드, 테이블, 매니저, 뷰는 Sdp 저장소의 `ScenarioTest/Feature/<주제>` 를 옮긴 것입니다. 유니티 2021.3 (C# 9, .NET Standard 2.1) 에 맞춰 아래만 바꿨습니다.

| 원본 | 유니티 쪽 | 이유 |
|---|---|---|
| `record struct ItemId(int Value)` | `sealed record ItemId(int Value)` | record struct 는 C# 10 |
| `DateOnly` | `DateTime` (형식은 그대로) | .NET Standard 2.1 에 없음 |
| `TimeOnly` | `DateTime` (형식 `HH:mm` 그대로) | .NET Standard 2.1 에 없음 |
| 파일 범위 네임스페이스, 기본 생성자 | 블록 네임스페이스, 일반 생성자 | C# 10, C# 12 |
| 파라미터 어트리뷰트의 `nameof(IsPremium)` | 문자열 `"IsPremium"` | 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽음 |
| `ScenarioTest.*` 네임스페이스 | `SdpUnityPlayground.*` | |
| `SchoolStaticData.Gate` | 없음 | 테스트 전용 |
| 주제마다 하나씩인 `RpgStaticData`, `SchoolStaticData`, `ScienceStaticData` | `GameStaticData` 하나. 세 TableSet 을 하나로 합쳤다 | 이 저장소는 StaticData 를 하나로 관리한다 |

Excel 파일은 Sdp 저장소에만 있습니다. `Generator/update-csv.ps1` 이 유니티 쪽 레코드로 추출기를 돌려 CSV 만 이 저장소에 들입니다.
추출한 CSV 는 Sdp 저장소의 `Golden` CSV 와 내용이 같습니다.

## 구조

```
Assets/
├─ Sdp/
│  ├─ Plugins/        Sdp.dll(netstandard2.1 빌드)과 의존 dll
│  ├─ StaticData/     GameStaticData 와 주제별(Rpg, School, Science) 레코드·테이블·뷰 (C# 9)
│  └─ Generated/      SG가 생성한 코드 (Generator에서 복사됨, git 미추적)
├─ Scripts/
│  ├─ ObjectViewer          아무 객체나 접을 수 있는 트리로 보여 주는 UI Toolkit 뷰어
│  ├─ ScenarioViewer        두 러너와 Book 이 함께 쓰는 화면 구성 (뷰어 생성, GameStaticData 올리기)
│  ├─ CsvFolderRunner       세 주제를 폴더 경로로 로드 (File 로 읽음)
│  ├─ StreamingAssetsRunner 세 주제를 UnityWebRequest 로 읽어 로드
│  ├─ StaticDataStore       GameStaticData 를 static 자리에 보관. 로드와 다시 로드
│  ├─ StaticDataLoader      시작한 씬에서 StaticDataStore 를 한 번 로드
│  ├─ PlayerController      방향키로 캐릭터 이동
│  └─ Door, Book, Crystal   캐릭터가 닿으면 씬 이동, 뷰어 열기, 다시 로드
├─ Materials/         Scene1, Scene2 의 바닥과 물체 색
├─ Resources/         뷰어가 쓰는 UI Toolkit 기본 테마
└─ StreamingAssets/
   └─ Csv/            세 주제의 CSV 를 한 폴더에 (update-csv.ps1 이 만듦)
Generator/             SG 실행용 dotnet 프로젝트 + update-generated.ps1, update-csv.ps1
```

## 사용법

저장소를 처음 받았거나 스키마(레코드/테이블/매니저)를 수정했다면:

```powershell
cd Generator
./update-generated.ps1   # dotnet build로 SG 실행 → Assets/Sdp/Generated 갱신
```

Sdp 저장소의 Excel 파일이나 이쪽 레코드의 컬럼이 바뀌었다면 CSV 를 다시 추출합니다:

```powershell
cd Generator
./update-csv.ps1                       # Sdp 저장소가 이 저장소 옆(../StaticDataPipeline)에 있을 때
./update-csv.ps1 -SdpRoot D:\path\Sdp   # 다른 곳에 있을 때
```

Sdp 라이브러리 자체가 갱신됐다면 [Releases](https://github.com/bluekms/StaticDataPipeline/releases) 에서 `Sdp-v<버전>.zip` 을 받아 아래처럼 교체한 뒤 `./update-generated.ps1` 을 다시 실행합니다.

| zip 안의 파일 | 넣는 곳 |
|---|---|
| `netstandard2.1/Sdp.dll` | `Assets/Sdp/Plugins/Sdp.dll`, `Generator/libs/Sdp.dll` |
| `analyzers/Sdp.SourceGenerator.dll` | `Generator/libs/Sdp.SourceGenerator.dll` |

Generator 도 유니티와 같은 `netstandard2.1` 의 `Sdp.dll` 을 참조합니다. 유니티에 없는 API 로 컴파일되지 않게 하려는 것이라 `net10.0` 폴더는 쓰지 않습니다.
Sdp 가 쓰는 패키지의 버전이 오르면 `Assets/Sdp/Plugins` 의 의존 dll 과 `Generator.csproj` 의 `PackageReference` 도 함께 맞춥니다.

## 걸어 다니는 예제 (Scene1, Scene2)

로드한 StaticData 를 여러 씬에서 쓰고, 게임 도중에 다시 로드하는 예제입니다. 빌드하면 `Scene1` 로 시작합니다.

| 물체 | 캐릭터가 닿으면 |
|---|---|
| 문 | 다른 씬으로 넘어갑니다. `Scene1` 과 `Scene2` 는 바닥 색이 다릅니다 |
| 책 | 지금 로드되어 있는 데이터를 뷰어로 보여 줍니다. 방향키로 책에서 벗어나면 닫힙니다 |
| 수정 | 빨개지면서 StaticData 를 다시 로드합니다. 로드가 끝나면 파란색으로 돌아옵니다 |

- 캐릭터(노란 공)는 방향키로 움직입니다.
- `StaticDataStore` 가 `GameStaticData` 하나를 static 프로퍼티에 보관합니다. StaticData 는 게임 오브젝트가 아니어서 씬이 바뀌어도 남습니다. `Scene2` 로 넘어가도 다시 로드하지 않고 책이 바로 열립니다.
- 처음 로드는 시작한 씬의 `StaticDataLoader` 가 한 번 합니다. 두 씬에 모두 있어서 에디터에서 `Scene2` 를 열고 Play 해도 됩니다.
- 다시 로드는 같은 `LoadAsync` 를 한 번 더 호출하는 것입니다. 로드와 검사가 끝난 뒤 `Current` 가 새 TableSet 으로 교체되고, 실패하면 이전 데이터가 그대로 남습니다.
- 수정의 색은 `StaticDataStore.IsLoading` 에서 정합니다. 로드가 끝나기 전에 문으로 넘어가도 넘어간 씬의 수정이 빨갛게 보입니다.

## 두 가지 로드 방법

| 씬 | 러너 | 읽는 방법 | 쓸 수 있는 곳 |
|---|---|---|---|
| `CsvFolderRunnerScene` | `CsvFolderRunner` | `LoadAsync(폴더 경로)`. Sdp 가 `File` 로 읽는다 | CSV 가 파일로 있는 플랫폼 (PC, iOS) |
| `StreamingAssetsScene` | `StreamingAssetsRunner` | `LoadAsync(파일 이름을 받아 내용을 돌려주는 델리게이트)`. `UnityWebRequest` 로 읽는다 | 모든 플랫폼. 안드로이드의 StreamingAssets(APK 안이라 `File` 로 읽을 수 없다)와 서버에 있는 CSV 도 읽는다 |

`StreamingAssetsRunner` 는 내려받기를 메인 스레드에서 하고, 내려받기가 끝난 뒤의 일은 스레드 풀로 넘깁니다(`TaskCompletionSource` 의 `RunContinuationsAsynchronously`).
Sdp 는 델리게이트의 Task 가 끝난 뒤 이어지는 스레드에서 파싱과 검증을 하므로 메인 스레드가 멈추지 않고 테이블끼리 병렬로 돕니다.
스레드가 없는 WebGL 에서는 이 옵션을 빼고 메인 스레드에서 이어 가게 둡니다.

> **읽는 주소는 임시입니다.** `StreamingAssetsRunner` 는 지금 빌드에 함께 들어간 `StreamingAssets/Csv` 를 가리킵니다. 이 프로젝트는 이대로 동작합니다.
> 실제 프로젝트에서는 CSV 를 내려받을 서버 주소로 바꿔야 합니다. 코드에도 같은 표시가 있습니다.

## 실행

- 에디터: `Assets/Scenes/Scene1` 을 열고 Play — 방향키로 움직여 문, 책, 수정에 닿아 봅니다.
- 에디터: `Assets/Scenes/CsvFolderRunnerScene` 이나 `Assets/Scenes/StreamingAssetsScene` 을 열고 Play — 왼쪽 목록에서 테이블이나 뷰를 고르면 오른쪽에 모든 행이 나옵니다. 행, 중첩 레코드, 배열은 눌러서 펼치고 접습니다.
- 빌드: File → Build Settings → Build (IL2CPP·Stripping High가 이미 설정돼 있음) → 실행 파일은 `Scene1` 로 시작합니다. 두 러너 씬을 빌드에서 확인하려면 Build Settings 에서 그 씬을 맨 위로 올리고 빌드합니다.
