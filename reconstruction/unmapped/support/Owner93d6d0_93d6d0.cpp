// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x93d6d0 Owner93d6d0::Function93d6d0
// CI hash: 0x93d6d0 ?Function93d6d0@Owner93d6d0@@QEBA?AUIterator93d6d0@@XZ
// Adapted bodies: none.
#include "Owner93d6d0_93d6d0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator93d6d0 Owner93d6d0::Function93d6d0() const
{
    if (count == 0) {
        return Iterator93d6d0(nullptr);
    }
    return Iterator93d6d0(data);
}
