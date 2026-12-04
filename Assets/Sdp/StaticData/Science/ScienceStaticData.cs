#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Microsoft.Extensions.Logging;
using Sdp.Manager;
using SdpUnityPlayground.Tables;

namespace SdpUnityPlayground.Managers
{
    public sealed partial class ScienceStaticData : StaticDataManager<ScienceStaticData.TableSet>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public ScienceStaticData(ILogger logger)
            : base(logger)
        {
        }

        public sealed partial record TableSet(ElementTable ElementTable);
    }
}
