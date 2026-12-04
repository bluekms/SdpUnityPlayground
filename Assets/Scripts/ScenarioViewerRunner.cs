#nullable enable

using System;
using System.IO;
using System.Linq;
using SdpUnityPlayground.Managers;
using UnityEngine;
using UnityEngine.UIElements;

namespace SdpUnityPlayground
{
    // 시나리오 세 주제(Rpg, School, Science)의 CSV 를 로드해 테이블과 뷰를 ObjectViewer 에 올린다.
    public sealed class ScenarioViewerRunner : MonoBehaviour
    {
        private async void Start()
        {
            var viewer = CreateViewer();

            try
            {
                var logger = new UnityDebugLogger();
                var csvRoot = Path.Combine(Application.streamingAssetsPath, "Csv");

                var rpg = new RpgStaticData(logger);
                var school = new SchoolStaticData(logger);
                var science = new ScienceStaticData(logger);
                await rpg.LoadAsync(Path.Combine(csvRoot, "Rpg"));
                await school.LoadAsync(Path.Combine(csvRoot, "School"));
                await science.LoadAsync(Path.Combine(csvRoot, "Science"));

                viewer.AddGroup("Rpg");
                viewer.AddProperties(rpg.Current);

                viewer.AddGroup("School");
                viewer.AddProperties(school.Current.Tables);

                // 뷰는 조회 메서드만 있어 프로퍼티로 읽을 것이 없다. 조회한 결과를 모아 올린다.
                var tables = school.Current.Tables;
                var views = school.Current.Views;
                viewer.AddGroup("School Views");
                viewer.AddEntry(
                    nameof(views.ReportCardView),
                    tables.StudentTable.Records.Select(x => views.ReportCardView.Get(x.Id)).ToList());
                viewer.AddEntry(
                    nameof(views.TeacherScheduleView),
                    tables.TeacherTable.Records.ToDictionary(x => x.Name, x => views.TeacherScheduleView.Get(x.Id)));

                viewer.AddGroup("Science");
                viewer.AddProperties(science.Current);

                Debug.Log("OK scenario static data loaded");
            }
            catch (Exception ex)
            {
                viewer.Show("FAIL", ex.ToString());
                Debug.LogException(ex);
            }
        }

        private ObjectViewer CreateViewer()
        {
            var settings = ScriptableObject.CreateInstance<PanelSettings>();
            settings.themeStyleSheet = Resources.Load<ThemeStyleSheet>("ViewerTheme");

            var document = gameObject.AddComponent<UIDocument>();
            document.panelSettings = settings;

            var root = document.rootVisualElement;

            // 기본 폰트에는 한글이 없어 OS 의 맑은 고딕을 파일에서 읽어 쓴다. 없으면 기본 폰트로 둔다.
            var fontPath = Font.GetPathsToOSFonts().FirstOrDefault(x => x.EndsWith("malgun.ttf", StringComparison.OrdinalIgnoreCase));
            if (fontPath != null)
            {
                root.style.unityFontDefinition = new StyleFontDefinition(FontDefinition.FromFont(new Font(fontPath)));
            }

            root.style.backgroundColor = new Color(0.94f, 0.94f, 0.94f);

            var viewer = new ObjectViewer();
            root.Add(viewer);

            return viewer;
        }
    }
}
