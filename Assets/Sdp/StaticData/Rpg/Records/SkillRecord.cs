#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "Skills")]
    public sealed partial record SkillRecord(
        [Key]
        SkillId Id,

        string Name,

        [NullString("-")]
        [TimeSpanFormat("c")]
        [Range(typeof(TimeSpan), "00:00:00", "00:10:00")]
        TimeSpan? Cooldown);
}
