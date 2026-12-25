// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x1596fe0 Owner1596fe0::Function1596fe0
// CI hash: 0x1596fe0 ?Function1596fe0@Owner1596fe0@@QEBA?AUIterator1596fe0@@XZ
// Adapted bodies: none.
#include "Owner1596fe0_1596fe0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator1596fe0 Owner1596fe0::Function1596fe0() const
{
    if (count == 0) {
        return Iterator1596fe0(nullptr);
    }
    return Iterator1596fe0(data);
}
