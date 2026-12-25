// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8f1950 Owner8f1950::Function8f1950
// CI hash: 0x8f1950 ?Function8f1950@Owner8f1950@@QEBA?AUIterator8f1950@@XZ
// Adapted bodies: none.
#include "Owner8f1950_8f1950.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8f1950 Owner8f1950::Function8f1950() const
{
    if (count == 0) {
        return Iterator8f1950(nullptr);
    }
    return Iterator8f1950(data);
}
