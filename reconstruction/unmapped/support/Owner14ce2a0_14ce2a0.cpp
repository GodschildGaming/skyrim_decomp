// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce2a0 Owner14ce2a0::Function14ce2a0
// CI hash: 0x14ce2a0 ?Function14ce2a0@Owner14ce2a0@@QEBA?AUIterator14ce2a0@@XZ
// Adapted bodies: none.
#include "Owner14ce2a0_14ce2a0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce2a0 Owner14ce2a0::Function14ce2a0() const
{
    if (count == 0) {
        return Iterator14ce2a0(nullptr);
    }
    return Iterator14ce2a0(data);
}
