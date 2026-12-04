#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "FreeRewards")]
    public sealed partial record FreeRewardRecord(
        [Key] FreeRewardRecord.FreeRewardId Id,
        [ForeignKey("CurrencyTable", "Id")] CurrencyRecord.CurrencyId CurrencyId,
        [Range(1, 999_999)] uint Amount)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record FreeRewardId(int Value);
    }
}
