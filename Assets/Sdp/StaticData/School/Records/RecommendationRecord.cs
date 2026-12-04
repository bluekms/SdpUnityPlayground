#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("Library", "Recommendations")]
    public sealed partial record RecommendationRecord(
        [Key] int Id,
        [ForeignKey("BookTable", "Id")] BookId BookId,
        [ForeignKey("StudentTable", "Id")] StudentRecord.StudentId Recommender,
        [DateTimeFormat("yyyy-MM-dd HH:mm:ss")] DateTime PostedAt);
}
