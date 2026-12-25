// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6c3ff0 Owner6c3ff0::Function6c3ff0
// CI hash: 0x6c3ff0 ?Function6c3ff0@Owner6c3ff0@@QEBA?AUIterator6c3ff0@@XZ
// Adapted bodies: none.
#include "Owner6c3ff0_6c3ff0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6c3ff0 Owner6c3ff0::Function6c3ff0() const
{
    if (count == 0) {
        return Iterator6c3ff0(nullptr);
    }
    return Iterator6c3ff0(data);
}
