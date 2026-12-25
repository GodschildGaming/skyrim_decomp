// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6c3f50 Owner6c3f50::Function6c3f50
// CI hash: 0x6c3f50 ?Function6c3f50@Owner6c3f50@@QEBA?AUIterator6c3f50@@XZ
// Adapted bodies: none.
#include "Owner6c3f50_6c3f50.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6c3f50 Owner6c3f50::Function6c3f50() const
{
    if (count == 0) {
        return Iterator6c3f50(nullptr);
    }
    return Iterator6c3f50(data);
}
