#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Teachers")]
    public sealed partial record TeacherRecord(
        [Key] TeacherRecord.TeacherId Id,
        string Name,
        SubjectCode MainSubject,
        [NullString("")] string? Office,
        [SingleColumnCollection(",")] FrozenSet<string> Certificates)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record TeacherId(int Value);
    }
}
