// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6d2450 Owner6d2450::Function6d2450
// CI hash: 0x6d2450 ?Function6d2450@Owner6d2450@@QEBA?AUIterator6d2450@@XZ
// Adapted bodies: none.
#include "Owner6d2450_6d2450.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6d2450 Owner6d2450::Function6d2450() const
{
    if (count == 0) {
        return Iterator6d2450(nullptr);
    }
    return Iterator6d2450(data);
}
