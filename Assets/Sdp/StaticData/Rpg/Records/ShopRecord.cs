#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Rpg
{
    public enum PurchaseKind
    {
        Normal,
        Sale,
    }

    public enum LimitKind
    {
        None,
        Daily,
        Account,
    }

    public sealed record PriceKey(
        [ForeignKey("CurrencyTable", "Id")] CurrencyRecord.CurrencyId Currency,
        PurchaseKind Kind);

    public sealed record Price([Key] PriceKey Key, uint Amount, [NullString("")] string? Note);

    [StaticDataRecord("Rpg", "Shop")]
    public sealed partial record ShopRecord(
        [Key] ShopRecord.ShopItemId Id,

        [Length(2)]
        [ForeignKey("ItemTable", "Id")]
        ImmutableArray<ItemRecord.ItemId> ItemIds,

        [RegularExpression(@"^icons/[a-z_]+\.png$")] string IconPath,

        byte DisplayOrder,

        LimitKind LimitKind,

        uint LimitCount,

        [DateTimeFormat("yyyy-MM-dd HH:mm:ss zzz")] DateTimeOffset SaleStart,

        [NullString("상시")]
        [TimeSpanFormat("d'일'")]
        TimeSpan? SaleDuration,

        [Length(2)] FrozenDictionary<PriceKey, Price> Prices)
    {
        // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
        public sealed record ShopItemId(int Value);
    }
}
