// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x775000 Owner775000::Function775000
// CI hash: 0x775000 ?Function775000@Owner775000@@QEBA?AUIterator775000@@XZ
// Adapted bodies: none.
#include "Owner775000_775000.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator775000 Owner775000::Function775000() const
{
    if (count == 0) {
        return Iterator775000(nullptr);
    }
    return Iterator775000(data);
}
