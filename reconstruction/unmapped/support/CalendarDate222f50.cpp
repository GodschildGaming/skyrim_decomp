// Source exposure: mixed (pinned image listing; reconstruction/unmapped/support/CalendarDate222ee0.cpp).
// Code origin: original reconstruction from the pinned image listing; the month step follows reconstruction/unmapped/support/CalendarDate222ee0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x222f50 CalendarDate222f50::FindFixedDate
// CI hash: 0x222f50 ?FindFixedDate@CalendarDate222f50@@QEBAHXZ
// Adapted bodies: CalendarDate222f50::FindFixedDate, month step from reconstruction/unmapped/support/CalendarDate222ee0.cpp (CalendarDate222ee0::GetMonth).
#include "CalendarDate222f50.h"

// Splits the day of year into month and day, then looks the pair up in the table.
std::int32_t CalendarDate222f50::FindFixedDate() const
{
    std::uint16_t d = dayOfYear;
    std::uint16_t month = 1;
    // NOTE: original lets a day equal to the length of the year through.
    if (d > gDaysInYear222ee0) {
        d = gDaysInYear222ee0 - 1;
    }
    while (month < 12 && d >= gMonthStartDay222ee0[month]) {
        ++month;
    }
    --month;
    const std::uint16_t day = d - gMonthStartDay222ee0[month];

    // NOTE: original never looks at the last entry of the table.
    for (std::uint16_t i = 0; i < kFixedDatesSearched; ++i) {
        const std::uint32_t   index = i;
        const FixedDate222f50 date = GetFixedDate(index);
        if (month == date.month && day == date.day) {
            return index;
        }
    }
    return kNoFixedDate;
}
