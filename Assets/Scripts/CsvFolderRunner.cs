#nullable enable

using System;
using System.IO;
using SdpUnityPlayground.Managers;
using UnityEngine;

namespace SdpUnityPlayground
{
    // 시나리오 세 주제(Rpg, School, Science)의 CSV 를 GameStaticData 하나에 폴더 경로로 로드해 테이블과 뷰를 ObjectViewer 에 올린다.
    // Sdp 가 System.IO.File 로 읽는다. File 로 읽을 수 없는 곳에서는 StreamingAssetsRunner 처럼 읽기 델리게이트를 넘긴다.
    public sealed class CsvFolderRunner : MonoBehaviour
    {
        private async void Start()
        {
            var viewer = ScenarioViewer.Create(gameObject);

            try
            {
                var logger = new UnityDebugLogger();
                var staticData = new GameStaticData(logger);
                await staticData.LoadAsync(Path.Combine(Application.streamingAssetsPath, "Csv"));

                ScenarioViewer.Fill(viewer, staticData);

                Debug.Log("OK scenario static data loaded");
            }
            catch (Exception ex)
            {
                viewer.Show("FAIL", ex.ToString());
                Debug.LogException(ex);
            }
        }
    }
}
