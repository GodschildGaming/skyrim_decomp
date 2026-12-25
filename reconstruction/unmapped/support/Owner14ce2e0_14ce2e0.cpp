// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce2e0 Owner14ce2e0::Function14ce2e0
// CI hash: 0x14ce2e0 ?Function14ce2e0@Owner14ce2e0@@QEBA?AUIterator14ce2e0@@XZ
// Adapted bodies: none.
#include "Owner14ce2e0_14ce2e0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce2e0 Owner14ce2e0::Function14ce2e0() const
{
    if (count == 0) {
        return Iterator14ce2e0(nullptr);
    }
    return Iterator14ce2e0(data);
}
