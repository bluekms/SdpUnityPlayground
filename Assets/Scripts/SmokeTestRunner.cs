#nullable enable

using System;
using System.IO;
using System.Text;
using SdpUnityPlayground.StaticData;
using UnityEngine;

namespace SdpUnityPlayground
{
    public sealed class SmokeTestRunner : MonoBehaviour
    {
        private string report = "loading...";
        private Vector2 scroll;

        private async void Start()
        {
            try
            {
                var csvDir = Path.Combine(Application.streamingAssetsPath, "SampleCsvs");
                var manager = new GameStaticData(new UnityDebugLogger());
                await manager.LoadAsync(csvDir);

                report = BuildReport(manager.Current);
                Debug.Log(report);
            }
            catch (Exception ex)
            {
                report = "FAIL " + ex.Message;
                Debug.LogException(ex);
            }
        }

        private static string BuildReport(GameStaticData.TableSet tables)
        {
            var sb = new StringBuilder();

            sb.AppendLine("=== Excel.School ===");
            foreach (var school in tables.SchoolTable!.Records)
            {
                sb.Append("School { Id = ").Append(school.Id)
                    .Append(", Name = ").Append(school.Name)
                    .Append(", Address = ").Append(school.Address)
                    .Append(", Grades = [").Append(string.Join(", ", school.Grades)).Append(']');

                // FrozenDictionary 를 IL2CPP 런타임에서 순회·조회한다.
                sb.Append(", Scores(").Append(school.Scores.Count).Append(")={");
                foreach (var kv in school.Scores)
                {
                    sb.Append(kv.Key).Append("->").Append(kv.Value.Point).Append(' ');
                }

                sb.Append("} has100=").Append(school.Scores.ContainsKey(100))
                    .Append(" pt100=").Append(school.Scores[100].Point).AppendLine(" }");
            }

            sb.AppendLine();
            sb.AppendLine("=== Excel.Student ===");
            foreach (var student in tables.StudentTable!.Records)
            {
                sb.Append(student).AppendLine();
            }

            sb.AppendLine();
            sb.Append("OK Schools=").Append(tables.SchoolTable!.Records.Length)
                .Append(" Students=").Append(tables.StudentTable!.Records.Length);

            return sb.ToString();
        }

        private void OnGUI()
        {
            var style = new GUIStyle(GUI.skin.label);
            style.normal.textColor = Color.black;
            style.hover.textColor = Color.black;

            GUILayout.BeginArea(new Rect(10, 10, Screen.width - 20, Screen.height - 20));
            scroll = GUILayout.BeginScrollView(scroll);
            GUILayout.Label(report, style);
            GUILayout.EndScrollView();
            GUILayout.EndArea();
        }
    }
}
