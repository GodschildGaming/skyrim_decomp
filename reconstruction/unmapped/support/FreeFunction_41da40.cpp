// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41da40 Function41da40
// Adapted bodies: none.
#include "FreeFunction_41da40.h"

// Sample a wrapping interval and a second linear interval.
void Function41da40(int index, float* angle, float* value)
{
    const auto& bounds = g_bounds_41da40[index];
    float end = bounds.end->value;
    float start = bounds.start->value;
    if (start > end)
        end += g_period_41da40;
    float sample = Sample_41da40(start, end);
    float wrapped = sample - g_period_41da40;
    if (wrapped >= 0.0f)
        sample = wrapped;
    *angle = sample;
    *value = Sample_41da40(bounds.low->value, bounds.high->value);
}
