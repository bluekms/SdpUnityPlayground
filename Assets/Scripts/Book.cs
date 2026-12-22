#nullable enable

using UnityEngine;

namespace SdpUnityPlayground
{
    public sealed class Book : MonoBehaviour
    {
        private GameObject? viewerObject;
        private bool isPlayerInside;

        private void OnTriggerEnter(Collider other)
        {
            isPlayerInside = true;
        }

        // 로드하는 중에 닿았다면 로드가 끝난 뒤에 연다. 닿은 순간에만 확인하면 그 뒤로는 열리지 않는다.
        private void Update()
        {
            if (!isPlayerInside || viewerObject != null || !StaticDataStore.IsLoaded || StaticDataStore.IsLoading)
            {
                return;
            }

            viewerObject = new GameObject("StaticDataViewer");
            var viewer = ScenarioViewer.Create(viewerObject);
            ScenarioViewer.Fill(viewer, StaticDataStore.Data);
        }

        private void OnTriggerExit(Collider other)
        {
            isPlayerInside = false;
            if (viewerObject != null)
            {
                Destroy(viewerObject);
                viewerObject = null;
            }
        }
    }
}
