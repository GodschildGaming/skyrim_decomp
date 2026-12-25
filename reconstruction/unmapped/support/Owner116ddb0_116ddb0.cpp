// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116ddb0 Owner116ddb0::Function116ddb0
// CI hash: 0x116ddb0 ?Function116ddb0@Owner116ddb0@@QEBA?AUIterator116ddb0@@XZ
// Adapted bodies: none.
#include "Owner116ddb0_116ddb0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116ddb0 Owner116ddb0::Function116ddb0() const
{
    if (count == 0) {
        return Iterator116ddb0(nullptr);
    }
    return Iterator116ddb0(data);
}
