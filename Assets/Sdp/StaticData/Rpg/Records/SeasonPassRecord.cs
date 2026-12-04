#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "SeasonPass")]
    public sealed partial record SeasonPassRecord(
        [Key] int Id,

        [Range(1, 100)] byte Level,

        bool IsPremium,

        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [SwitchForeignKey("IsPremium", "false", "FreeRewardTable", "Id")]
        [SwitchForeignKey("IsPremium", "true", "PremiumRewardTable", "Id")]
        int RewardId);
}
