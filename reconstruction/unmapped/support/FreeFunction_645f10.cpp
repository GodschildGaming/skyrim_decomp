// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x645f10 Function645f10
// Adapted bodies: none
#include "FreeFunction_645f10.h"

// Map the calendar's current month global to a season index (0=spring..3=winter).
std::uint32_t Function645f10(const CalendarObj_645f10* cal)
{
    std::uint32_t season = 0u;
    std::int32_t month;
    if (cal->monthGlobal10)
    {
        month = static_cast<std::int8_t>(static_cast<std::int32_t>(cal->monthGlobal10->value34));
    }
    else
    {
        month = 7;
    }

    switch (month)
    {
    case 0:
    case 1:
    case 11:
        season = 3u;
        break;
    case 5:
    case 6:
    case 7:
        season = 1u;
        break;
    case 8:
    case 9:
    case 10:
        season = 2u;
        break;
    default:
        break;
    }

    return season;
}
