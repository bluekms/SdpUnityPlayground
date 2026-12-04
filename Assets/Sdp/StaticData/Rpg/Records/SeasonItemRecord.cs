#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "OldSeasonItems")]
    public sealed partial record SeasonItemRecord(
        [Key] SeasonItemRecord.SeasonItemId Id,
        string Name)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record SeasonItemId([Range(20000, 20999)] int Value);
    }
}
