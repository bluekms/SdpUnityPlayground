#nullable enable

using System;
using System.Linq;
using SdpUnityPlayground.Managers;
using UnityEngine;
using UnityEngine.UIElements;

namespace SdpUnityPlayground
{
    // 두 러너와 Book 이 함께 쓰는 화면 구성이다. 뷰어를 만들고 로드한 GameStaticData 를 올린다.
    public static class ScenarioViewer
    {
        // 책은 뷰어를 여러 번 연다. 열 때마다 새로 만들면 쌓이므로 한 번 만든 것을 다시 쓴다.
        private static PanelSettings? settings;
        private static Font? font;

        public static ObjectViewer Create(GameObject owner)
        {
            if (settings == null)
            {
                settings = ScriptableObject.CreateInstance<PanelSettings>();
                settings.themeStyleSheet = Resources.Load<ThemeStyleSheet>("ViewerTheme");
            }

            var document = owner.AddComponent<UIDocument>();
            document.panelSettings = settings;

            var root = document.rootVisualElement;

            if (font == null)
            {
                var fontPath = Font.GetPathsToOSFonts().FirstOrDefault(x => x.EndsWith("malgun.ttf", StringComparison.OrdinalIgnoreCase));
                if (fontPath != null)
                {
                    font = new Font(fontPath);
                }
            }

            if (font != null)
            {
                root.style.unityFontDefinition = new StyleFontDefinition(FontDefinition.FromFont(font));
            }

            root.style.backgroundColor = new Color(0.94f, 0.94f, 0.94f);

            var viewer = new ObjectViewer();
            root.Add(viewer);

            return viewer;
        }

        public static void Fill(ObjectViewer viewer, GameStaticData staticData)
        {
            var tables = staticData.Current.Tables;
            var views = staticData.Current.Views;

            viewer.AddGroup("Tables");
            viewer.AddProperties(tables);

            // 뷰는 조회 메서드만 있어 프로퍼티로 읽을 것이 없다. 조회한 결과를 모아 올린다.
            viewer.AddGroup("Views");
            viewer.AddEntry(
                nameof(views.ReportCardView),
                tables.StudentTable.Records.Select(x => views.ReportCardView.Get(x.Id)).ToList());
            viewer.AddEntry(
                nameof(views.TeacherScheduleView),
                tables.TeacherTable.Records.ToDictionary(x => x.Name, x => views.TeacherScheduleView.Get(x.Id)));
        }
    }
}
