// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x12743a0 Owner12743a0::Function12743a0
// CI hash: 0x12743a0 ?Function12743a0@Owner12743a0@@QEBA?AUIterator12743a0@@XZ
// Adapted bodies: none.
#include "Owner12743a0_12743a0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator12743a0 Owner12743a0::Function12743a0() const
{
    if (count == 0) {
        return Iterator12743a0(nullptr);
    }
    return Iterator12743a0(data);
}
