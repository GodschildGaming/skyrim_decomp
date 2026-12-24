// Source exposure: mixed (pinned image listing; reconstruction/unmapped/support/CalendarDate222ee0.h).
// Code origin: original reconstruction from the pinned image listing; the month step follows reconstruction/unmapped/support/CalendarDate222ee0.cpp.
// SPDX-License-Identifier: CC0-1.0
// CalendarDate222f50, FindFixedDate, GetFixedDate, FixedDate222f50, month, day, dayOfYear, a_index, index, entry, gFixedDates222f50, kFixedDateCount, kLastFixedDate, kFixedDatesSearched, kNoFixedDate, kNoMonth: GUESS(low)
#pragma once

#include <cstdint>

#include "CalendarDate222ee0.h"

// Entries the table holds.
constexpr std::uint16_t kFixedDateCount = 16;
// Position of the last entry.
constexpr std::uint32_t kLastFixedDate = kFixedDateCount - 1;
// Entries the search looks through.
constexpr std::uint16_t kFixedDatesSearched = 15;
// Result when no entry falls on the date.
constexpr std::int32_t kNoFixedDate = -1;
// Month of an entry outside the table.
constexpr std::uint32_t kNoMonth = 0xFFFFFFFF;

// One month and day of the year that the game keeps in a table.
struct FixedDate222f50
{
    std::uint32_t month;  // 00
    std::uint16_t day;    // 04
};

extern FixedDate222f50 gFixedDates222f50[kFixedDateCount];  // global: 0x2079e20

class CalendarDate222f50
{
public:
    // Returns the table position of this date, or the no-entry result.
    std::int32_t FindFixedDate() const;  // compared: 0x222f50

    // Returns a copy of a table entry, or one that matches no date.
    static FixedDate222f50 GetFixedDate(std::uint32_t a_index)
    {
        FixedDate222f50 date = { kNoMonth, 0 };
        if (a_index <= kLastFixedDate) {
            const FixedDate222f50& entry = gFixedDates222f50[a_index];
            date.month = entry.month;
            date.day = entry.day;
        }
        return date;
    }

    std::uint16_t dayOfYear;  // 00
};
