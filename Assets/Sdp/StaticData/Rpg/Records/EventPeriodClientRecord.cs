#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "EventPeriods")]
    [Interval(nameof(StartDay), nameof(EndDay), GroupBy = nameof(EventId), EndInclusive = true)]
    public sealed partial record EventPeriodClientRecord(
        [Key] int Id,
        EventPeriodClientRecord.EventKey EventId,
        [DateTimeFormat("yyyy-MM-dd")] DateTime StartDay,
        [DateTimeFormat("yyyy-MM-dd")] DateTime EndDay)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record EventKey(int Value);
    }
}
