// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9a5cd0 Owner9a5cd0::Function9a5cd0
// CI hash: 0x9a5cd0 ?Function9a5cd0@Owner9a5cd0@@QEBA?AUIterator9a5cd0@@XZ
// Adapted bodies: none.
#include "Owner9a5cd0_9a5cd0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9a5cd0 Owner9a5cd0::Function9a5cd0() const
{
    if (count == 0) {
        return Iterator9a5cd0(nullptr);
    }
    return Iterator9a5cd0(data);
}
