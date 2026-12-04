# SdpUnityPlayground

Sdp(StaticDataPipeline) 정적 데이터 라이브러리의 **유니티 IL2CPP 호환 검증 예제**입니다.

## 검증 결과

| 항목 | 값 |
|---|---|
| Unity | 2021.3.56f2 (C# 9, .NET Standard 2.1) |
| Scripting Backend | **IL2CPP** |
| Managed Stripping Level | **High** (link.xml 없음) |
| 결과 | CSV 로드 → 매핑 → FK 검증 → 조회 전 경로 **동작 확인** |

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

- 사용자 소스(레코드·테이블·매니저)는 유니티 쪽이 단일 진실이고, Generator가 링크로 컴파일합니다.
- Generator는 C# 9(LangVersion 9)로 빌드되므로, 생성 시점에 "유니티에서 컴파일된다"는 것까지 함께 보증됩니다.
- 생성 코드(`Assets/Sdp/Generated/`)는 git 에 올리지 않습니다. 저장소를 처음 받았다면 유니티를 열기 전에 아래 사용법의 스크립트를 한 번 실행해야 컴파일됩니다.

## 구조

```
Assets/
├─ Sdp/
│  ├─ Plugins/        Sdp.dll(netstandard2.1 빌드)과 의존 dll
│  ├─ StaticData/     사용자 정의 레코드·테이블·매니저 (C# 9)
│  └─ Generated/      SG가 생성한 코드 (Generator에서 복사됨, git 미추적)
├─ Scripts/           SmokeTestRunner — 로드 결과를 화면·콘솔에 출력
└─ StreamingAssets/
   └─ SampleCsvs/     샘플 CSV
Generator/             SG 실행용 dotnet 프로젝트 + update-generated.ps1
```

## 사용법

저장소를 처음 받았거나 스키마(레코드/테이블/매니저)를 수정했다면:

```powershell
cd Generator
./update-generated.ps1   # dotnet build로 SG 실행 → Assets/Sdp/Generated 갱신
```

Sdp 라이브러리 자체가 갱신됐다면 `Assets/Sdp/Plugins/Sdp.dll`(netstandard2.1 빌드)과
`Generator/libs/`의 dll 두 개를 교체한 뒤 위 스크립트를 다시 실행합니다.

## 실행

- 에디터: `Assets/Scenes/SampleScene` 열고 Play — 화면 좌상단과 Console에 로드된 테이블 덤프가 출력됩니다.
- 빌드: File → Build Settings → Build (IL2CPP·Stripping High가 이미 설정돼 있음) → 실행 파일에서 동일 출력 확인.
