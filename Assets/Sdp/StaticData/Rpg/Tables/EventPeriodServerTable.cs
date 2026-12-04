#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Table;
using SdpUnityPlayground.Records.Rpg;

namespace SdpUnityPlayground.Tables
{
    public sealed partial class EventPeriodServerTable : StaticDataTable<EventPeriodServerRecord>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public EventPeriodServerTable(ImmutableArray<EventPeriodServerRecord> records)
            : base(records)
        {
        }
    }
}
