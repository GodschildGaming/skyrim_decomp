// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x957dc0 Owner957dc0::Function957dc0
// CI hash: 0x957dc0 ?Function957dc0@Owner957dc0@@QEBA?AUIterator957dc0@@XZ
// Adapted bodies: none.
#include "Owner957dc0_957dc0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator957dc0 Owner957dc0::Function957dc0() const
{
    if (count == 0) {
        return Iterator957dc0(nullptr);
    }
    return Iterator957dc0(data);
}
