// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x10070b0 Owner10070b0::Function10070b0
// CI hash: 0x10070b0 ?Function10070b0@Owner10070b0@@QEBA?AUIterator10070b0@@XZ
// Adapted bodies: none.
#include "Owner10070b0_10070b0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator10070b0 Owner10070b0::Function10070b0() const
{
    if (count == 0) {
        return Iterator10070b0(nullptr);
    }
    return Iterator10070b0(data);
}
