#nullable enable

using System.Collections.Immutable;
using Sdp.Attributes;

namespace SdpUnityPlayground.StaticData
{
    public sealed partial record Address(string City, string Detail);

    [StaticDataRecord("Excel", "School")]
    public sealed partial record SchoolRecord(
        [Key] int Id,
        string Name,
        Address Address,
        ImmutableArray<int> Grades);

    [StaticDataRecord("Excel", "Student")]
    public sealed partial record StudentRecord(
        [Key] int Id,
        [ForeignKey("SchoolTable", "Id")] int SchoolId,
        string Name);
}
