#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public enum EquipSlot
    {
        Weapon,
        Armor,
        Accessory,
    }

    public sealed record Stats(int Atk, int Def, [ColumnName("Spd")] float Speed);

    [StaticDataRecord("Rpg", "Items")]
    public sealed partial record ItemRecord(
        [Key] ItemRecord.ItemId Id,
        string Name,
        string Description,
        [Range(typeof(Rarity), "Common", "Epic")] Rarity Rarity,
        [NullString("")] EquipSlot? Slot,
        [Range(0, 1_000_000)] uint Price,
        [NullString("-")] ushort? MaxStack,
        Stats Stats,
        ImmutableArray<string> Tags,
        [Ignore] int SortCache)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record ItemId([Range(10000, 19999)] int Value);
    }
}
