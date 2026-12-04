#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [Ignore]
    [StaticDataRecord("Rpg", "Buffs")]
    public sealed partial record DraftBuffRecord(
        [Key] int Id,
        string Name);
}
