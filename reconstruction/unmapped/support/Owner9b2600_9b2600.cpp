// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9b2600 Owner9b2600::Function9b2600
// CI hash: 0x9b2600 ?Function9b2600@Owner9b2600@@QEBA?AUIterator9b2600@@XZ
// Adapted bodies: none.
#include "Owner9b2600_9b2600.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9b2600 Owner9b2600::Function9b2600() const
{
    if (count == 0) {
        return Iterator9b2600(nullptr);
    }
    return Iterator9b2600(data);
}
