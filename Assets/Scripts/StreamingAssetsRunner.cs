#nullable enable

using System;
using System.IO;
using System.Text;
using System.Threading.Tasks;
using SdpUnityPlayground.Managers;
using UnityEngine;
using UnityEngine.Networking;

namespace SdpUnityPlayground
{
    // 시나리오 세 주제의 CSV 를 UnityWebRequest 로 읽어 Sdp 의 읽기 델리게이트 LoadAsync 로 로드한다.
    public sealed class StreamingAssetsRunner : MonoBehaviour
    {
        private async void Start()
        {
            var viewer = ScenarioViewer.Create(gameObject);

            try
            {
                var logger = new UnityDebugLogger();

                // 지금은 빌드에 함께 들어간 StreamingAssets/Csv 를 가리킨다.
                // 실제 프로젝트에서는 CSV 를 내려받을 서버 주소로 바꿔야 한다.
                var csvRootUrl = ToUrl(Application.streamingAssetsPath + "/Csv");

                var rpg = new RpgStaticData(logger);
                var school = new SchoolStaticData(logger);
                var science = new ScienceStaticData(logger);
                await rpg.LoadAsync(fileName => DownloadTextAsync(CsvUrl(csvRootUrl, "Rpg", fileName)));
                await school.LoadAsync(fileName => DownloadTextAsync(CsvUrl(csvRootUrl, "School", fileName)));
                await science.LoadAsync(fileName => DownloadTextAsync(CsvUrl(csvRootUrl, "Science", fileName)));

                ScenarioViewer.Fill(viewer, rpg, school, science);

                Debug.Log("OK streaming assets static data loaded");
            }
            catch (Exception ex)
            {
                viewer.Show("FAIL", ex.ToString());
                Debug.LogException(ex);
            }
        }

        // Sdp 는 이 Task 를 끝낸 스레드에서 파싱과 검증을 이어 간다. RunContinuationsAsynchronously 를 주면
        // 이어지는 일이 스레드 풀로 넘어가 메인 스레드가 멈추지 않고 테이블끼리 병렬로 돈다.
        private static Task<string> DownloadTextAsync(string url)
        {
            var completion = new TaskCompletionSource<string>(TaskCreationOptions.RunContinuationsAsynchronously);
            var request = UnityWebRequest.Get(url);
            var operation = request.SendWebRequest();
            operation.completed += _ =>
            {
                try
                {
                    if (request.result != UnityWebRequest.Result.Success)
                    {
                        completion.SetException(new IOException(url + ": " + request.error));
                        return;
                    }

                    completion.SetResult(Encoding.UTF8.GetString(request.downloadHandler.data));
                }
                catch (Exception ex)
                {
                    completion.TrySetException(ex);
                }
                finally
                {
                    request.Dispose();
                }
            };

            return completion.Task;
        }

        private static string CsvUrl(string csvRootUrl, string subject, string fileName)
        {
            return csvRootUrl + "/" + subject + "/" + Uri.EscapeDataString(fileName);
        }

        private static string ToUrl(string path)
        {
            if (path.Contains("://"))
            {
                return path;
            }

            return new Uri(path).AbsoluteUri;
        }
    }
}
