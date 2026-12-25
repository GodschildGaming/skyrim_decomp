// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x472220 Function472220
// Adapted bodies: none
#include "FreeFunction_472220.h"

// Swaps min34 and max38 when max38 is less than min34.
void Function472220(Range_472220* a_range)
{
    const float maxVal = a_range->max38;
    const float minVal = a_range->min34;
    if (!(maxVal >= minVal)) {
        a_range->min34 = maxVal;
        a_range->max38 = minVal;
    }
}
