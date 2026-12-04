#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "SeasonItems")]
    public sealed partial record SeasonItemRecordV2(
        [Key] SeasonItemRecordV2.SeasonItemId Id,
        string Name,
        Rarity Rarity)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record SeasonItemId([Range(30000, 30999)] int Value);
    }
}
