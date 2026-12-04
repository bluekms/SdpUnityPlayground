#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.Science
{
    public enum ElementCategory
    {
        Nonmetal,
        NobleGas,
        AlkaliMetal,
        AlkalineEarthMetal,
        TransitionMetal,
        Lanthanide,
        PostTransitionMetal,
        Metalloid,
        Halogen,
    }

    public sealed record MassNumberRange(
        short Lightest,

        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [GreaterThanOrEqual("Lightest")]
        short Heaviest);

    [StaticDataRecord("Science", "Elements")]
    public sealed partial record ElementRecord(
        [Key] [Range(1, 118)] byte Number,
        [RegularExpression(@"^[A-Z][a-z]{0,2}$")] string Symbol,
        string Name,
        double AtomicMass,
        [NullString("N/A")] double? Density,
        [NullString("N/A")] float? Electronegativity,
        [NullString("N/A")] decimal? MeltingPointK,

        [NullString("N/A")]
        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [GreaterThan("MeltingPointK")]
        decimal? BoilingPointK,

        [NullString("")] [Range(1, 18)] byte? Group,

        [NullString("")]
        // 원본과 다름: 원본은 문자열 대신 nameof 를 쓴다. 유니티 2021.3 컴파일러는 이 자리에서 형제 파라미터를 못 읽는다.
        [GreaterThanOrEqual("MinOxidation")]
        [LessThanOrEqual("MaxOxidation")]
        sbyte? CommonOxidation,

        [NullString("")] sbyte? MinOxidation,
        [NullString("")] sbyte? MaxOxidation,
        [NullString("고대")] short? DiscoveredYear,
        ElementCategory Category,
        MassNumberRange Isotopes);
}
