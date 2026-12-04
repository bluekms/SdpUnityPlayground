#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Calendar")]
    public sealed partial record CalendarRecord(
        [Key] int Id,

        string Title,

        [DateTimeFormat("yyyy-MM-dd")]
        // 원본과 다름: 원본은 typeof(DateOnly).
        [Range(typeof(DateTime), "2026-03-01", "2027-02-28")]
        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        DateTime Start,

        [DateTimeFormat("yyyy-MM-dd")]
        [NullString("")]
        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [GreaterThanOrEqual("Start")]
        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        DateTime? End,

        bool IsHoliday);
}
