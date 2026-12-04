#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public enum GachaGrade
    {
        SSR,
        SR,
        R,
    }

    [StaticDataRecord("Rpg", "Gacha")]
    public sealed partial record GachaRecord(
        [Key] GachaGrade Grade,

        [Range(typeof(decimal), "0.001", "100")] decimal Rate,

        [Length(2)]
        [ForeignKey("ItemTable", "Id")]
        FrozenSet<ItemRecord.ItemId> PickupItemIds);
}
