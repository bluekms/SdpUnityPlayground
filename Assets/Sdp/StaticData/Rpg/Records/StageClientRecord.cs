#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "Stages")]
    public sealed partial record StageClientRecord(
        [Key] StageClientRecord.StageId Id,
        string Name,
        [Range(1, 99)] byte RequiredLevel,
        [NullString("무제한")] uint? DailyLimit,
        [RegularExpression(@"^scenes/[a-z_]+\.unity$")] string ScenePath,
        [NullString("")] string? Bgm,
        [ForeignKey("MonsterTable", "Id")] MonsterId Boss)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record StageId(int Value);
    }
}
