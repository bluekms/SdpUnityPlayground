#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "EventPeriods")]
    [Interval(nameof(StartDay), nameof(EndDay), GroupBy = nameof(EventId), EndInclusive = true)]
    public sealed partial record EventPeriodServerRecord(
        [Key] int Id,
        EventPeriodServerRecord.EventKey EventId,
        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        [DateTimeFormat("yyyy-MM-dd")] DateTime StartDay,
        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        [DateTimeFormat("yyyy-MM-dd")] DateTime EndDay)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record EventKey(int Value);
    }
}
