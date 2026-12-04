#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Globalization;
using System.Linq;
using Sdp.Table;
using SdpUnityPlayground.Records.Rpg;

namespace SdpUnityPlayground.Tables
{
    public sealed partial class GachaTable : StaticDataTable<GachaRecord>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public GachaTable(ImmutableArray<GachaRecord> records)
            : base(records)
        {
        }

        protected override void Validate()
        {
            var total = Records.Sum(x => x.Rate);
            if (total != 100m)
            {
                throw new InvalidOperationException(string.Format(
                    CultureInfo.InvariantCulture,
                    "가챠 확률의 합은 100 이어야 하는데 {0} 이다.",
                    total));
            }
        }
    }
}
