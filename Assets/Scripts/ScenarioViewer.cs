#nullable enable

using System;
using System.Linq;
using SdpUnityPlayground.Managers;
using UnityEngine;
using UnityEngine.UIElements;

namespace SdpUnityPlayground
{
    // 두 씬의 러너가 함께 쓰는 화면 구성이다. 뷰어를 만들고 로드한 세 주제를 올린다.
    public static class ScenarioViewer
    {
        public static ObjectViewer Create(GameObject owner)
        {
            var settings = ScriptableObject.CreateInstance<PanelSettings>();
            settings.themeStyleSheet = Resources.Load<ThemeStyleSheet>("ViewerTheme");

            var document = owner.AddComponent<UIDocument>();
            document.panelSettings = settings;

            var root = document.rootVisualElement;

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

        public static void Fill(ObjectViewer viewer, RpgStaticData rpg, SchoolStaticData school, ScienceStaticData science)
        {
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
        }
    }
}
