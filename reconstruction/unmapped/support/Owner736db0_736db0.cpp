// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x736db0 Owner736db0::Function736db0
// CI hash: 0x736db0 ?Function736db0@Owner736db0@@QEBA?AUIterator736db0@@XZ
// Adapted bodies: none.
#include "Owner736db0_736db0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator736db0 Owner736db0::Function736db0() const
{
    if (count == 0) {
        return Iterator736db0(nullptr);
    }
    return Iterator736db0(data);
}
