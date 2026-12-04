#nullable enable

using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;
using Sdp.Table;
using SdpUnityPlayground.Records.Science;

namespace SdpUnityPlayground.Tables
{
    [NoKeyIndex]
    public sealed partial class ElementTable : StaticDataTable<ElementRecord>
    {
        private readonly UniqueIndex<ElementRecord, string> bySymbol;

        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public ElementTable(ImmutableArray<ElementRecord> records)
            : base(records)
        {
            bySymbol = new UniqueIndex<ElementRecord, string>(records, x => x.Symbol);
        }

        public ElementRecord GetBySymbol(string symbol)
        {
            return bySymbol.Get(symbol);
        }
    }
}
