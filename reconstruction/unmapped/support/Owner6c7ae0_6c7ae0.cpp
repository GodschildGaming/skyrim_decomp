// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6c7ae0 Owner6c7ae0::Function6c7ae0
// CI hash: 0x6c7ae0 ?Function6c7ae0@Owner6c7ae0@@QEBA?AUIterator6c7ae0@@XZ
// Adapted bodies: none.
#include "Owner6c7ae0_6c7ae0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6c7ae0 Owner6c7ae0::Function6c7ae0() const
{
    if (count == 0) {
        return Iterator6c7ae0(nullptr);
    }
    return Iterator6c7ae0(data);
}
