// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1610c10 Function1610c10
// Adapted bodies: none.
#include "FreeFunction_1610c10.h"

// Shift both endpoints together when the offset position exceeds a bound.
void Function1610c10(Range1610c10* range)
{
    float start = range->first;
    float position = static_cast<float>(Offset1610c10(range)) + start;
    if (position > g_upper1610c10) {
        float delta = g_upper1610c10 - position;
        range->first += delta;
        range->last += delta;
    }
    if (!(position >= g_lower1610c10)) {
        float delta = g_lower1610c10 - position;
        range->first += delta;
        range->last += delta;
    }
}
