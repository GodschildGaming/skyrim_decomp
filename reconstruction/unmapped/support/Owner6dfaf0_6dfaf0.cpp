// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6dfaf0 Owner6dfaf0::Function6dfaf0
// CI hash: 0x6dfaf0 ?Function6dfaf0@Owner6dfaf0@@QEBA?AUIterator6dfaf0@@XZ
// Adapted bodies: none.
#include "Owner6dfaf0_6dfaf0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6dfaf0 Owner6dfaf0::Function6dfaf0() const
{
    if (count == 0) {
        return Iterator6dfaf0(nullptr);
    }
    return Iterator6dfaf0(data);
}
