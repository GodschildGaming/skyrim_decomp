// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774fa0 Owner774fa0::Function774fa0
// CI hash: 0x774fa0 ?Function774fa0@Owner774fa0@@QEBA?AUIterator774fa0@@XZ
// Adapted bodies: none.
#include "Owner774fa0_774fa0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774fa0 Owner774fa0::Function774fa0() const
{
    if (count == 0) {
        return Iterator774fa0(nullptr);
    }
    return Iterator774fa0(data);
}
