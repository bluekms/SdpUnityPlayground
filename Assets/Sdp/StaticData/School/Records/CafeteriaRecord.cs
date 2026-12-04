#nullable enable

using System;
using System.Collections.Frozen;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    [StaticDataRecord("School", "Cafeteria")]
    public sealed partial record CafeteriaRecord(
        [Key] MealSlot Slot,

        [SingleColumnCollection(",")]
        [CountRange(1, 8)]
        [RegularExpression(".+")]
        ImmutableArray<string> Menu,

        [SingleColumnCollection(".")] FrozenSet<byte> Allergens,

        ushort Calories);
}
