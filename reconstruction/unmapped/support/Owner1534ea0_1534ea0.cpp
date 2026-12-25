// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x1534ea0 Owner1534ea0::Function1534ea0
// CI hash: 0x1534ea0 ?Function1534ea0@Owner1534ea0@@QEBA?AUIterator1534ea0@@XZ
// Adapted bodies: none.
#include "Owner1534ea0_1534ea0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator1534ea0 Owner1534ea0::Function1534ea0() const
{
    if (count == 0) {
        return Iterator1534ea0(nullptr);
    }
    return Iterator1534ea0(data);
}
