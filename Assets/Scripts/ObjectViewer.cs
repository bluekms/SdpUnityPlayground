#nullable enable

using System;
using System.Collections;
using System.Collections.Generic;
using System.Globalization;
using System.Reflection;
using UnityEngine.UIElements;

namespace SdpUnityPlayground
{
    // 아무 객체나 트리로 보여 주는 UI Toolkit 뷰어. 왼쪽은 항목 목록, 오른쪽은 고른 항목의 내용이다.
    // 값은 한 줄로, 컬렉션과 객체는 접을 수 있는 마디로 그린다. 보여 줄 타입을 알지 못하고 리플렉션으로 public 프로퍼티만 읽는다.
    public sealed class ObjectViewer : VisualElement
    {
        private const int SummaryLength = 120;

        private readonly ScrollView entries = new ScrollView();
        private readonly ScrollView content = new ScrollView();

        public ObjectViewer()
        {
            style.flexDirection = FlexDirection.Row;
            style.flexGrow = 1;

            entries.style.width = 240;
            entries.style.flexShrink = 0;
            content.style.flexGrow = 1;
            content.style.paddingLeft = 8;

            Add(entries);
            Add(content);
        }

        public void AddGroup(string group)
        {
            var label = new Label(group);
            label.style.unityFontStyleAndWeight = UnityEngine.FontStyle.Bold;
            label.style.marginTop = 8;
            entries.Add(label);
        }

        public void AddEntry(string name, object? value)
        {
            entries.Add(new Button(() => Show(name, value)) { text = name });
        }

        // 객체의 public 프로퍼티마다 항목을 하나씩 만든다.
        public void AddProperties(object source)
        {
            foreach (var property in ReadableProperties(source.GetType()))
            {
                AddEntry(property.Name, property.GetValue(source));
            }
        }

        public void Show(string name, object? value)
        {
            content.Clear();
            var node = CreateNode(name, value);
            content.Add(node);
            if (node is Foldout foldout)
            {
                foldout.value = true;
            }
        }

        private static VisualElement CreateNode(string name, object? value)
        {
            value = Unwrap(value);

            if (value is null || IsScalar(value.GetType()))
            {
                return new Label(name + ": " + Format(value));
            }

            var children = Children(value);
            var summary = value is IEnumerable
                ? "(" + children.Count.ToString(CultureInfo.InvariantCulture) + ")"
                : Shorten(Format(value));

            // 자식은 처음 펼칠 때 만든다. 큰 테이블도 고르는 즉시 뜬다.
            var foldout = new Foldout { text = name + "  " + summary, value = false };
            foldout.RegisterValueChangedCallback(changed =>
            {
                if (changed.target == foldout && changed.newValue && foldout.childCount == 0)
                {
                    foreach (var child in children)
                    {
                        foldout.Add(CreateNode(child.Key, child.Value));
                    }
                }
            });

            return foldout;
        }

        private static List<KeyValuePair<string, object?>> Children(object value)
        {
            var children = new List<KeyValuePair<string, object?>>();

            if (value is IDictionary dictionary)
            {
                foreach (DictionaryEntry entry in dictionary)
                {
                    children.Add(new KeyValuePair<string, object?>("[" + Format(Unwrap(entry.Key)) + "]", entry.Value));
                }
            }
            else if (value is IEnumerable enumerable)
            {
                foreach (var item in enumerable)
                {
                    var index = children.Count.ToString(CultureInfo.InvariantCulture);
                    children.Add(new KeyValuePair<string, object?>("[" + index + "]", item));
                }
            }
            else
            {
                foreach (var property in ReadableProperties(value.GetType()))
                {
                    children.Add(new KeyValuePair<string, object?>(property.Name, property.GetValue(value)));
                }
            }

            return children;
        }

        // 프로퍼티가 하나뿐인 객체(ItemId(int Value) 같은 래퍼, Records 만 가진 테이블)는 그 값으로 바꿔 한 겹을 줄인다.
        private static object? Unwrap(object? value)
        {
            while (value is not null && !IsScalar(value.GetType()) && value is not IEnumerable)
            {
                var properties = ReadableProperties(value.GetType());
                if (properties.Count != 1)
                {
                    break;
                }

                value = properties[0].GetValue(value);
            }

            return value;
        }

        private static List<PropertyInfo> ReadableProperties(Type type)
        {
            var properties = new List<PropertyInfo>();
            foreach (var property in type.GetProperties(BindingFlags.Public | BindingFlags.Instance))
            {
                if (property.CanRead && property.GetIndexParameters().Length == 0)
                {
                    properties.Add(property);
                }
            }

            return properties;
        }

        private static bool IsScalar(Type type)
        {
            return type.IsPrimitive
                || type.IsEnum
                || type == typeof(string)
                || type == typeof(decimal)
                || type == typeof(DateTime)
                || type == typeof(DateTimeOffset)
                || type == typeof(TimeSpan)
                || type == typeof(Guid);
        }

        private static string Format(object? value)
        {
            if (value is null)
            {
                return "null";
            }

            if (value is IFormattable formattable)
            {
                return formattable.ToString(null, CultureInfo.InvariantCulture);
            }

            return value.ToString() ?? string.Empty;
        }

        private static string Shorten(string text)
        {
            return text.Length <= SummaryLength ? text : text.Substring(0, SummaryLength) + "...";
        }
    }
}
