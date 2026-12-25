// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7c3a30 Owner7c3a30::Function7c3a30
// CI hash: 0x7c3a30 ?Function7c3a30@Owner7c3a30@@QEBA?AUIterator7c3a30@@XZ
// Adapted bodies: none.
#include "Owner7c3a30_7c3a30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7c3a30 Owner7c3a30::Function7c3a30() const
{
    if (count == 0) {
        return Iterator7c3a30(nullptr);
    }
    return Iterator7c3a30(data);
}
