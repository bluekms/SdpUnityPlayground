#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "Stages")]
    public sealed partial record StageServerRecord(
        [Key] StageServerRecord.StageId Id,
        [Range(1, 99)] byte RequiredLevel,
        [NullString("무제한")] uint? DailyLimit,
        [ForeignKey("MonsterTable", "Id")] MonsterId Boss,
        [Range(1, 3600)] ushort MinClearSeconds)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record StageId(int Value);
    }
}
