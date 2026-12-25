// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x1274380 Owner1274380::Function1274380
// CI hash: 0x1274380 ?Function1274380@Owner1274380@@QEBA?AUIterator1274380@@XZ
// Adapted bodies: none.
#include "Owner1274380_1274380.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator1274380 Owner1274380::Function1274380() const
{
    if (count == 0) {
        return Iterator1274380(nullptr);
    }
    return Iterator1274380(data);
}
