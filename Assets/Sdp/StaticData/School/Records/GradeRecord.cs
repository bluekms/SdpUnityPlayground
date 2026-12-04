#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Grades")]
    public sealed partial record GradeRecord(
        [Key]
        [ForeignKey("StudentTable", "Id")]
        StudentRecord.StudentId StudentId,

        [Length(5)] FrozenDictionary<SubjectCode, SubjectScore> Scores,

        [ColumnName("출석일수(3~7월)")]
        [SingleColumnCollection(",")]
        [NullString("x")]
        [CountRange(5, 5)]
        ImmutableArray<byte?> MonthlyAttendance);
}
