// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1476c50 Function1476c50
// Adapted bodies: none.
#include "FreeFunction_1476c50.h"

// Format a local timestamp using the selected date pattern.
std::size_t Function1476c50(std::int64_t seconds, char* buffer, std::size_t capacity, bool extended)
{
    auto timestamp = seconds;
    Time1476c50 time{};
    localTime1476c50(&time, &timestamp);
    if (extended)
        return format1476c50(buffer, capacity, g_long1476c50, &time);
    return format1476c50(buffer, capacity, g_short1476c50, &time);
}
