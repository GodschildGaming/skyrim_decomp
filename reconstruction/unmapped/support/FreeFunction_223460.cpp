// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223460 Function223460
// Adapted bodies: none.
#include "FreeFunction_223460.h"

// Returns the table entry for a_index when <= 15, or a default Entry223460 with id00 = -1 and flags04 = 0.
Entry223460 Function223460(std::int32_t a_index)
{
    Entry223460 result;
    result.id00 = 0xFFFFFFFFu;
    result.flags04 = 0u;
    if (a_index <= 15) {
        result.id00 = g_table223460[a_index].id00;
        result.flags04 = g_table223460[a_index].flags04;
    }
    return result;
}
