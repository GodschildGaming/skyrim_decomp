// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8096b0 Owner8096b0::Function8096b0
// CI hash: 0x8096b0 ?Function8096b0@Owner8096b0@@QEBA?AUIterator8096b0@@XZ
// Adapted bodies: none.
#include "Owner8096b0_8096b0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8096b0 Owner8096b0::Function8096b0() const
{
    if (count == 0) {
        return Iterator8096b0(nullptr);
    }
    return Iterator8096b0(data);
}
