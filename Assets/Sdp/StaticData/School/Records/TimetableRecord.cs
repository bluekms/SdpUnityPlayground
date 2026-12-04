#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Timetable")]
    public sealed partial record TimetableRecord(
        [Key] Slot Slot,

        [DateTimeFormat("HH:mm")]
        // 원본과 다름: 원본은 typeof(TimeOnly).
        [Range(typeof(DateTime), "08:00", "17:00")]
        // 원본과 다름: 원본은 TimeOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        DateTime StartTime,

        SubjectCode Subject,

        [ForeignKey("TeacherTable", "Id")] TeacherRecord.TeacherId TeacherId);
}
