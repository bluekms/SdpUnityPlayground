#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    [StaticDataRecord("Rpg", "SeasonRewards")]
    public sealed partial record SeasonRewardRecord(
        [Key] int Id,

        // 원본과 다름: 원본은 DateOnly. .NET Standard 2.1 에 없어 DateTime 으로 읽는다.
        [DateTimeFormat("yyyy-MM-dd")] DateTime SeasonStartDay,

        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [SwitchForeignKey("SeasonStartDay", "2026-06-01", "SeasonItemTable", "Id")]
        [SwitchForeignKey("SeasonStartDay", "2026-11-01", "SeasonItemTableV2", "Id")]
        int ItemId);
}
