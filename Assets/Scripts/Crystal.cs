#nullable enable

using System;
using UnityEngine;

namespace SdpUnityPlayground
{
    public sealed class Crystal : MonoBehaviour
    {
        // 로드가 한두 프레임에 끝나도 빨간 수정이 눈에 보이도록 이 시간만큼은 빨갛게 둔다.
        private const float MinimumRedSeconds = 0.5f;

        private static readonly Color IdleColor = new Color(0.2f, 0.5f, 1f);
        private static readonly Color LoadingColor = new Color(1f, 0.2f, 0.2f);

        private Renderer body = null!;
        private float redUntil;

        private void Awake()
        {
            body = GetComponent<Renderer>();
        }

        // 색을 OnTriggerEnter 에서 바꾸지 않고 StaticDataStore 의 상태로 정한다. 다른 씬의 수정이 시작한 로드가 돌고 있을 때도 빨갛게 보인다.
        private void Update()
        {
            var isRed = StaticDataStore.IsLoading || Time.time < redUntil;
            body.material.color = isRed ? LoadingColor : IdleColor;
        }

        private async void OnTriggerEnter(Collider other)
        {
            if (StaticDataStore.IsLoading)
            {
                return;
            }

            redUntil = Time.time + MinimumRedSeconds;

            try
            {
                await StaticDataStore.LoadAsync();
            }
            catch (Exception ex)
            {
                Debug.LogException(ex);
            }
        }
    }
}
