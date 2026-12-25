// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x975fa0 Owner975fa0::Function975fa0
// CI hash: 0x975fa0 ?Function975fa0@Owner975fa0@@QEBA?AUIterator975fa0@@XZ
// Adapted bodies: none.
#include "Owner975fa0_975fa0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator975fa0 Owner975fa0::Function975fa0() const
{
    if (count == 0) {
        return Iterator975fa0(nullptr);
    }
    return Iterator975fa0(data);
}
