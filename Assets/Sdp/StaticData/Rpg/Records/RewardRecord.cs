#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public enum RewardKind
    {
        Item,
        Currency,
    }

    [StaticDataRecord("Rpg", "Rewards")]
    public sealed partial record RewardRecord(
        [Key] int Id,

        RewardKind Kind,

        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [SwitchForeignKey("Kind", "Item", "ItemTable", "Id")]
        [SwitchForeignKey("Kind", "Currency", "CurrencyTable", "Id")]
        int TargetId,

        [Range(typeof(long), "1", "9223372036854775807")] long Amount);
}
