#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Clubs")]
    public sealed partial record ClubRecord(
        [Key] int Id,

        string Name,

        [SingleColumnCollection(" / ")]
        [CountRange(1, 3)]
        ImmutableArray<System.DayOfWeek> MeetingDays,

        [NullString("미정")] bool? RequiresAudition,

        [NullString("")]
        [DateTimeFormat("HH:mm")]
        // 원본과 다름: 원본은 TimeOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        DateTime? MeetingTime);
}
