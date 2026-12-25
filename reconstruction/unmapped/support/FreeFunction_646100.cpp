// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x646100 Function646100
// Adapted bodies: none.

#include "FreeFunction_646100.h"

// Returns the localized weekday name string for the calendar's elapsed days count, or an empty fallback.
const char* Function646100(const Calendar_646100* a_calendar)
{
// NOTE: original dereferences a_calendar without null check.
    float days = a_calendar->daysPassed28 ? a_calendar->daysPassed28->value34 : 1.0f;
    std::int32_t dayOfWeek = static_cast<std::int32_t>(static_cast<std::uint32_t>(days) % 7u);
    if (dayOfWeek != -1 && dayOfWeek < 7) {
        return g_dayNames_646100[dayOfWeek]->str08;
    }
    return g_emptyString_646100;
}
