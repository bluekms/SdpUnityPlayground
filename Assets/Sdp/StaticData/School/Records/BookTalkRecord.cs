#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("Library", "BookTalks")]
    public sealed partial record BookTalkRecord(
        [ForeignKey("BookTable", "Id")] BookId BookId,
        [ForeignKey("StudentTable", "Id")] StudentRecord.StudentId Presenter,
        [DateTimeFormat("yyyy-MM-dd HH:mm:ss")] DateTime StartsAt,
        [TimeSpanFormat("c")] TimeSpan Duration,
        Guid RoomId);
}
