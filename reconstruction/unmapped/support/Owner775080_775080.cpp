// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x775080 Owner775080::Function775080
// CI hash: 0x775080 ?Function775080@Owner775080@@QEBA?AUIterator775080@@XZ
// Adapted bodies: none.
#include "Owner775080_775080.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator775080 Owner775080::Function775080() const
{
    if (count == 0) {
        return Iterator775080(nullptr);
    }
    return Iterator775080(data);
}
