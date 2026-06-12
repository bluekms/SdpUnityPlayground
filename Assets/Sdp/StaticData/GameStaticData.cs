#nullable enable

using Microsoft.Extensions.Logging;
using Sdp.Manager;

namespace SdpUnityPlayground.StaticData
{
    public sealed partial class GameStaticData : StaticDataManager<GameStaticData.TableSet>
    {
        public GameStaticData(ILogger logger)
            : base(logger)
        {
        }

        public sealed partial record TableSet(SchoolTable? SchoolTable, StudentTable? StudentTable);
    }
}
