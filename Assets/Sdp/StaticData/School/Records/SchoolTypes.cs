#nullable enable

using System;
using System.Collections.Generic;
using System.Linq;
using Sdp.Attributes;

namespace SdpUnityPlayground.Records.School
{
    public enum Gender
    {
        Male,
        Female,
    }

    public enum SubjectCode
    {
        Korean,
        Math,
        English,
        Science,
        Social,
        History,
        PE,
        Music,
        Art,
        Info,
    }

    public enum Weekday
    {
        Mon,
        Tue,
        Wed,
        Thu,
        Fri,
    }

    public enum MealType
    {
        Lunch,
        Dinner,
    }

    public sealed record Seat([Range(1, 6)] byte Row, [Range(1, 6)] byte Col);

    public sealed record Slot(ClassRoomRecord.ClassRoomId ClassRoomId, Weekday Day, [Range(1, 7)] byte Period);

    public sealed record SubjectScore(
        [Key] SubjectCode Subject,
        [Range(0, 100)] int Score,
        [Range(typeof(char), "A", "E")] char Rank);

    public sealed record MealSlot([DateTimeFormat("yyyy-MM-dd")] DateTime Date, MealType Meal);
}
