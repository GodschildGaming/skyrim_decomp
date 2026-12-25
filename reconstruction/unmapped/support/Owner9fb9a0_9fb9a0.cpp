// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9fb9a0 Owner9fb9a0::Function9fb9a0
// CI hash: 0x9fb9a0 ?Function9fb9a0@Owner9fb9a0@@QEBA?AUIterator9fb9a0@@XZ
// Adapted bodies: none.
#include "Owner9fb9a0_9fb9a0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9fb9a0 Owner9fb9a0::Function9fb9a0() const
{
    if (count == 0) {
        return Iterator9fb9a0(nullptr);
    }
    return Iterator9fb9a0(data);
}
