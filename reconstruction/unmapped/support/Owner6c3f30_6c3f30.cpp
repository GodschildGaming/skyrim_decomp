// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6c3f30 Owner6c3f30::Function6c3f30
// CI hash: 0x6c3f30 ?Function6c3f30@Owner6c3f30@@QEBA?AUIterator6c3f30@@XZ
// Adapted bodies: none.
#include "Owner6c3f30_6c3f30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6c3f30 Owner6c3f30::Function6c3f30() const
{
    if (count == 0) {
        return Iterator6c3f30(nullptr);
    }
    return Iterator6c3f30(data);
}
