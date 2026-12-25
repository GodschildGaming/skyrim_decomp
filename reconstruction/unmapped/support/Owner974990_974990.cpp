// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x974990 Owner974990::Function974990
// CI hash: 0x974990 ?Function974990@Owner974990@@QEBA?AUIterator974990@@XZ
// Adapted bodies: none.
#include "Owner974990_974990.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator974990 Owner974990::Function974990() const
{
    if (count == 0) {
        return Iterator974990(nullptr);
    }
    return Iterator974990(data);
}
