// Unity 2021의 .NET Standard 2.1 프로파일에는 record/init 컴파일에 필요한
// IsExternalInit 마커 타입이 없어 폴리필한다. 컴파일러 전용 타입이라 런타임 영향 없음.
namespace System.Runtime.CompilerServices
{
    internal static class IsExternalInit
    {
    }
}
