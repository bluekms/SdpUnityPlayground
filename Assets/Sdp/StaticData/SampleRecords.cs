#nullable enable

using System.Collections.Frozen;
using System.Collections.Immutable;
using Sdp.Attributes;

namespace SdpUnityPlayground.StaticData
{
    public sealed partial record Address(string City, string Detail);

    public sealed record SubjectScore([Key] int Subject, int Point);

    [StaticDataRecord("Excel", "School")]
    public sealed partial record SchoolRecord(
        [Key] int Id,
        string Name,
        Address Address,
        ImmutableArray<int> Grades,
        [Length(2)] FrozenDictionary<int, SubjectScore> Scores);

    [StaticDataRecord("Excel", "Student")]
    public sealed partial record StudentRecord(
        [Key] int Id,
        [ForeignKey("SchoolTable", "Id")] int SchoolId,
        string Name);
}
