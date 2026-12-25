// Source exposure: mixed (the pinned image listing; the merged unit 0x5523f0; the unit 0x5524b0).
// Code origin: Stamped as a twin of 0x5524b0 (unmapped/support/SmallArray_5524b0), same change: source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x5524e0 SmallArray_5524e0::End
// CI hash: 0x5524e0 ?End@SmallArray_5524e0@@QEAA?AUIterator5524e0@@XZ
// Adapted bodies: the compared body, from its twin 0x5524b0 (unmapped/support/SmallArray_5524b0.cpp).
#include "SmallArray_5524e0.h"

// Returns the position after the last element, or an empty one when the array has no elements.
Iterator5524e0 SmallArray_5524e0::End()
{
    if (size == 0) {
        return nullptr;
    }
    return GetData() + size;
}
