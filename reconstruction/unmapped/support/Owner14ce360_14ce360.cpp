// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce360 Owner14ce360::Function14ce360
// CI hash: 0x14ce360 ?Function14ce360@Owner14ce360@@QEBA?AUIterator14ce360@@XZ
// Adapted bodies: none.
#include "Owner14ce360_14ce360.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce360 Owner14ce360::Function14ce360() const
{
    if (count == 0) {
        return Iterator14ce360(nullptr);
    }
    return Iterator14ce360(data);
}
