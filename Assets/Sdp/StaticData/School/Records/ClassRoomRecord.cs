#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "ClassRooms")]
    public sealed partial record ClassRoomRecord(
        [Key] ClassRoomRecord.ClassRoomId Id,
        [Range(1, 3)] byte Grade,
        [Range(-1, 5)] sbyte Floor,
        [ForeignKey("TeacherTable", "Id")] TeacherRecord.TeacherId HomeroomTeacherId)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record ClassRoomId(int Value);
    }
}
