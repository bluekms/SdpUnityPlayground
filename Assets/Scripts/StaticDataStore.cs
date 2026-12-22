#nullable enable

using System.IO;
using System.Threading.Tasks;
using SdpUnityPlayground.Managers;
using UnityEngine;

namespace SdpUnityPlayground
{
    // static 자리에 두면 씬에 속하지 않아 씬이 바뀌어도 남는다.
    public static class StaticDataStore
    {
        private static readonly UnityDebugLogger Logger = new UnityDebugLogger();

        public static GameStaticData Data { get; } = new GameStaticData(Logger);

        public static bool IsLoaded { get; private set; }

        public static bool IsLoading { get; private set; }

        // 다시 로드할 때도 이 메서드를 호출한다. Application.streamingAssetsPath 를 읽으므로 메인 스레드에서 호출한다.
        public static async Task LoadAsync()
        {
            IsLoading = true;
            try
            {
                await Data.LoadAsync(Path.Combine(Application.streamingAssetsPath, "Csv"));
                IsLoaded = true;
            }
            finally
            {
                IsLoading = false;
            }
        }
    }
}
