#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Table;
using SdpUnityPlayground.Records.School;

namespace SdpUnityPlayground.Tables
{
    public sealed partial class TimetableTable : StaticDataTable<TimetableRecord>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public TimetableTable(ImmutableArray<TimetableRecord> records)
            : base(records)
        {
        }

        protected override void Validate()
        {
            var doubleBooked = Records
                .GroupBy(x => new TeacherSlot(x.TeacherId, x.Slot.Day, x.Slot.Period))
                .Where(x => x.Count() > 1)
                .Select(x => x.Key)
                .ToList();

            if (doubleBooked.Count > 0)
            {
                var first = doubleBooked[0];
                throw new InvalidOperationException(FormattableString.Invariant(
                    $"교사 {first.TeacherId.Value} 은 {first.Day} {first.Period} 교시에 수업이 둘이다."));
            }
        }

        private sealed record TeacherSlot(TeacherRecord.TeacherId TeacherId, Weekday Day, byte Period);
    }
}
