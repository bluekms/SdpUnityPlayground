#nullable enable

using System;
using UnityEngine;

namespace SdpUnityPlayground
{
    // 어느 씬에서 시작해도 로드되도록 두 씬에 모두 둔다. 다른 씬에서 넘어왔다면 이미 로드되어 있어 건너뛴다.
    public sealed class StaticDataLoader : MonoBehaviour
    {
        private async void Start()
        {
            if (StaticDataStore.IsLoaded || StaticDataStore.IsLoading)
            {
                return;
            }

            try
            {
                await StaticDataStore.LoadAsync();
                Debug.Log("OK static data loaded");
            }
            catch (Exception ex)
            {
                Debug.LogException(ex);
            }
        }
    }
}
