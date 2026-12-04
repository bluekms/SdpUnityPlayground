#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Table;
using SdpUnityPlayground.Records.School;

namespace SdpUnityPlayground.Tables
{
    public sealed partial class RecommendationTable : StaticDataTable<RecommendationRecord>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public RecommendationTable(ImmutableArray<RecommendationRecord> records)
            : base(records)
        {
        }
    }
}
