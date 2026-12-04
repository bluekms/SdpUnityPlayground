#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public enum Element
    {
        Fire,
        Ice,
        Holy,
        Dark,
    }

    // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
    public sealed record MapId(int Value);

    public sealed record Position(int X, int Y);

    public sealed record Spawn(MapId Map, Position Pos);

    public sealed record Drop(
        [ForeignKey("ItemTable", "Id")] ItemRecord.ItemId ItemId,
        [Range(typeof(decimal), "0", "100")] decimal Rate);

    [StaticDataRecord("Rpg", "Monsters")]
    public sealed partial record MonsterRecord(
        [Key]
        [Range(typeof(MonsterId), "1000", "9999")]
        MonsterId Id,

        string Name,

        Spawn Spawn,

        [Length(2)]
        [NullString("")]
        ImmutableArray<Element?> Weakness,

        [Length(2)] ImmutableArray<Drop> Drops,

        [NullString("-")]
        [SingleColumnCollection(",")]
        [ForeignKey("SkillTable", "Id")]
        ImmutableArray<SkillId?> Skills,

        long Exp,

        [TimeSpanFormat(@"mm\:ss")] TimeSpan RespawnAt);
}
