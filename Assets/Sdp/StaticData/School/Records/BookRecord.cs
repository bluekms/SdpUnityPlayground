#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    // 원본과 다름: 원본은 record struct. C# 9 에는 record struct 가 없다.
    public sealed record BookId(int Value);

    [StaticDataRecord("Library", "Books")]
    public sealed partial record BookRecord(
        [Key] BookId Id,

        [NullString("")]
        [Range(typeof(ulong), "9780000000000", "9799999999999")]
        ulong? Isbn13,

        string Title,

        [Range(typeof(string), "000", "999.99")] string CallNumber,

        short PublishedYear,

        [NullString("-")] char? ShelfCode);
}
