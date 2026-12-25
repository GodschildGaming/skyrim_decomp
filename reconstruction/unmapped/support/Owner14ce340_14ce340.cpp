// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce340 Owner14ce340::Function14ce340
// CI hash: 0x14ce340 ?Function14ce340@Owner14ce340@@QEBA?AUIterator14ce340@@XZ
// Adapted bodies: none.
#include "Owner14ce340_14ce340.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce340 Owner14ce340::Function14ce340() const
{
    if (count == 0) {
        return Iterator14ce340(nullptr);
    }
    return Iterator14ce340(data);
}
