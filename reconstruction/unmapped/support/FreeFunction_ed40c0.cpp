// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed40c0 Functioned40c0
// Adapted bodies: none.
#include "FreeFunction_ed40c0.h"

// Compare unsigned three-word keys from most to least significant.
bool Functioned40c0(const Keyed40c0* left, const Keyed40c0* right)
{
    if (left->high < right->high)
        return false;
    if (left->high == right->high)
        return left->lowerPaired40c0() > right->lowerPaired40c0();
    return true;
}
