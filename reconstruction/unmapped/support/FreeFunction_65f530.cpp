// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x65f530 Function65f530
// Adapted bodies: none.
#include "FreeFunction_65f530.h"

// Select a time value or advance the sequence counter.
float Function65f530(unsigned mode, bool suppress)
{
    if (mode == 4)
        return static_cast<float>(g_sequence65f530++);
    if (mode == 3)
        return g_current65f530;
    if (mode == 2) {
        if (!suppress)
            return static_cast<float>(g_ticks65f530) * g_tickScale65f530;
    } else if (mode == 1) {
        if (!suppress)
            return g_previous65f530;
    } else if (mode == 0) {
        return ReadClock65f530(g_clock65f530) * g_timeScale65f530 * g_timeScale65f530;
    }
    return 0.0f;
}
