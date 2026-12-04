#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Microsoft.Extensions.Logging;
using Sdp.Manager;
using SdpUnityPlayground.Tables;

namespace SdpUnityPlayground.Managers
{
    public sealed partial class RpgStaticData : StaticDataManager<RpgStaticData.TableSet>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public RpgStaticData(ILogger logger)
            : base(logger)
        {
        }

        public sealed partial record TableSet(
            ItemTable ItemTable,
            CurrencyTable CurrencyTable,
            SkillTable SkillTable,
            MonsterTable MonsterTable,
            RewardTable RewardTable,
            FreeRewardTable FreeRewardTable,
            PremiumRewardTable PremiumRewardTable,
            SeasonPassTable SeasonPassTable,
            SeasonRewardTable SeasonRewardTable,
            SeasonItemTable SeasonItemTable,
            SeasonItemTableV2 SeasonItemTableV2,
            QuestTable QuestTable,
            StageServerTable StageServerTable,
            StageClientTable StageClientTable,
            EventPeriodServerTable EventPeriodServerTable,
            EventPeriodClientTable EventPeriodClientTable,
            ShopTable ShopTable,
            BuffTable BuffTable,
            DebuffTable DebuffTable,
            GachaTable GachaTable);
    }
}
