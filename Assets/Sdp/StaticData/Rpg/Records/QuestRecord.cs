#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public sealed record KillGoal(
        [ForeignKey("MonsterTable", "Id")] MonsterId Monster,
        [Range(1, 999)] int Count);

    public sealed record CollectGoal(
        [ForeignKey("ItemTable", "Id")] ItemRecord.ItemId Item,
        [Range(1, 999)] int Count);

    public sealed record QuestReward(
        [ForeignKey("ItemTable", "Id")] ItemRecord.ItemId Item,
        [Range(1, 999)] int Count);

    [StaticDataRecord("Rpg", "Quests")]
    public sealed partial record QuestRecord(
        [Key] QuestRecord.QuestId Id,

        string Title,

        [NullString("")]
        [ForeignKey("QuestTable", "Id")]
        QuestRecord.QuestId? PrevQuestId,

        KillGoal Kill,

        CollectGoal Collect,

        [Length(2)] FrozenSet<QuestReward> Rewards,

        [Range(1, 99)] byte RequiredLevel,

        [NullString("")] long? BonusGold,

        Rarity MinBonusRarity,

        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [GreaterThanOrEqual("MinBonusRarity")]
        Rarity MaxBonusRarity)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record QuestId(int Value);
    }
}
