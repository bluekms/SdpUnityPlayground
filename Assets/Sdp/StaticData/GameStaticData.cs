#nullable enable

using System;
using System.Collections.Generic;
using System.Globalization;
using System.Linq;
using Microsoft.Extensions.Logging;
using Sdp.Manager;
using SdpUnityPlayground.Records.School;
using SdpUnityPlayground.Tables;
using SdpUnityPlayground.Views;

namespace SdpUnityPlayground.Managers
{
    public sealed partial class GameStaticData : StaticDataManager<GameStaticData.TableSet, GameStaticData.ViewSet>
    {
        // 원본과 다름: 원본은 기본 생성자. C# 9 에는 클래스의 기본 생성자가 없다.
        public GameStaticData(ILogger logger)
            : base(logger)
        {
        }

        public sealed partial record TableSet(
            ItemTable ItemTable,
            CurrencyTable CurrencyTable,
            SkillTable SkillTable,
            MonsterTable MonsterTable,
            RewardTable RewardTable,
            FreeRewardTable FreeRewardTable,
            PremiumRewardTable PremiumRewardTable,
            SeasonPassTable SeasonPassTable,
            SeasonRewardTable SeasonRewardTable,
            SeasonItemTable SeasonItemTable,
            SeasonItemTableV2 SeasonItemTableV2,
            QuestTable QuestTable,
            StageServerTable StageServerTable,
            StageClientTable StageClientTable,
            EventPeriodServerTable EventPeriodServerTable,
            EventPeriodClientTable EventPeriodClientTable,
            ShopTable ShopTable,
            BuffTable BuffTable,
            DebuffTable DebuffTable,
            GachaTable GachaTable,
            StudentTable StudentTable,
            ClassRoomTable ClassRoomTable,
            TeacherTable TeacherTable,
            TimetableTable TimetableTable,
            GradeTable GradeTable,
            CalendarTable CalendarTable,
            CafeteriaTable CafeteriaTable,
            ClubTable ClubTable,
            BookTable BookTable,
            BookTalkTable BookTalkTable,
            RecommendationTable RecommendationTable,
            ElementTable ElementTable);

        public sealed partial record ViewSet(
            ReportCardView ReportCardView,
            TeacherScheduleView TeacherScheduleView);

        protected override void Validate(TableSet tableSet)
        {
            // 원본(SchoolStaticData)과 다름: 원본은 여기서 테스트 전용인 Gate?.Hold() 를 부른다. Gate 프로퍼티와 함께 뺐다.
            ValidateHomeroomTeachers(tableSet.ClassRoomTable);
            ValidateSeats(tableSet.StudentTable);
        }

        private static void ValidateHomeroomTeachers(ClassRoomTable classRooms)
        {
            var teacherOfTwoClasses = classRooms.Records
                .GroupBy(x => x.HomeroomTeacherId)
                .Where(x => x.Count() > 1)
                .Select(x => x.Key)
                .ToList();

            if (teacherOfTwoClasses.Count > 0)
            {
                throw new InvalidOperationException(string.Format(
                    CultureInfo.InvariantCulture,
                    "교사 {0} 은 둘 이상의 반의 담임이다.",
                    teacherOfTwoClasses[0].Value));
            }
        }

        private static void ValidateSeats(StudentTable students)
        {
            var sharedSeats = students.Records
                .GroupBy(x => new ClassSeat(x.ClassRoomId, x.Seat))
                .Where(x => x.Count() > 1)
                .Select(x => x.Key)
                .ToList();

            if (sharedSeats.Count > 0)
            {
                var first = sharedSeats[0];
                throw new InvalidOperationException(string.Format(
                    CultureInfo.InvariantCulture,
                    "{2} 반의 자리 ({0}, {1}) 에 학생이 둘이다.",
                    first.Seat.Row,
                    first.Seat.Col,
                    first.ClassRoomId.Value));
            }
        }

        private sealed record ClassSeat(ClassRoomRecord.ClassRoomId ClassRoomId, Seat Seat);
    }
}
