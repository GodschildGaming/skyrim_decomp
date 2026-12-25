// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x929010 Owner929010::Function929010
// CI hash: 0x929010 ?Function929010@Owner929010@@QEBA?AUIterator929010@@XZ
// Adapted bodies: none.
#include "Owner929010_929010.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator929010 Owner929010::Function929010() const
{
    if (count == 0) {
        return Iterator929010(nullptr);
    }
    return Iterator929010(data);
}
