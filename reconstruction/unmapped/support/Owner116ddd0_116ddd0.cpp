// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116ddd0 Owner116ddd0::Function116ddd0
// CI hash: 0x116ddd0 ?Function116ddd0@Owner116ddd0@@QEBA?AUIterator116ddd0@@XZ
// Adapted bodies: none.
#include "Owner116ddd0_116ddd0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116ddd0 Owner116ddd0::Function116ddd0() const
{
    if (count == 0) {
        return Iterator116ddd0(nullptr);
    }
    return Iterator116ddd0(data);
}
