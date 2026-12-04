#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Students")]
    public sealed partial record StudentRecord(
        [Key] StudentRecord.StudentId Id,

        [ColumnName("이름")] string Name,

        Gender Gender,

        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        [DateTimeFormat("yyyy-MM-dd")] DateTime BirthDate,

        [ForeignKey("ClassRoomTable", "Id")] ClassRoomRecord.ClassRoomId ClassRoomId,

        Seat Seat,

        [NullString("-")]
        [ForeignKey("ClubTable", "Id")]
        int? ClubId,

        [NullString("-")] string? Nickname,

        [RegularExpression(@"^010-\d{4}-\d{4}$")] string Phone,

        ulong CardNo,

        bool IsDormitory)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record StudentId([Range(20240001, 20269999)] int Value);
    }
}
