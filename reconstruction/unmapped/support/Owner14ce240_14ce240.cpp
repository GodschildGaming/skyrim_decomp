// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce240 Owner14ce240::Function14ce240
// CI hash: 0x14ce240 ?Function14ce240@Owner14ce240@@QEBA?AUIterator14ce240@@XZ
// Adapted bodies: none.
#include "Owner14ce240_14ce240.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce240 Owner14ce240::Function14ce240() const
{
    if (count == 0) {
        return Iterator14ce240(nullptr);
    }
    return Iterator14ce240(data);
}
