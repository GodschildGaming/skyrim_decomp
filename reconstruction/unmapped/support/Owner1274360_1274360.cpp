// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x1274360 Owner1274360::Function1274360
// CI hash: 0x1274360 ?Function1274360@Owner1274360@@QEBA?AUIterator1274360@@XZ
// Adapted bodies: none.
#include "Owner1274360_1274360.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator1274360 Owner1274360::Function1274360() const
{
    if (count == 0) {
        return Iterator1274360(nullptr);
    }
    return Iterator1274360(data);
}
