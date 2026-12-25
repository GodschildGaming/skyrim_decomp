// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x93d6f0 Owner93d6f0::Function93d6f0
// CI hash: 0x93d6f0 ?Function93d6f0@Owner93d6f0@@QEBA?AUIterator93d6f0@@XZ
// Adapted bodies: none.
#include "Owner93d6f0_93d6f0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator93d6f0 Owner93d6f0::Function93d6f0() const
{
    if (count == 0) {
        return Iterator93d6f0(nullptr);
    }
    return Iterator93d6f0(data);
}
