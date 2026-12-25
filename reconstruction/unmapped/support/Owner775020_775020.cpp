// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x775020 Owner775020::Function775020
// CI hash: 0x775020 ?Function775020@Owner775020@@QEBA?AUIterator775020@@XZ
// Adapted bodies: none.
#include "Owner775020_775020.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator775020 Owner775020::Function775020() const
{
    if (count == 0) {
        return Iterator775020(nullptr);
    }
    return Iterator775020(data);
}
