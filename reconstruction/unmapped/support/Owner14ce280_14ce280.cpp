// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce280 Owner14ce280::Function14ce280
// CI hash: 0x14ce280 ?Function14ce280@Owner14ce280@@QEBA?AUIterator14ce280@@XZ
// Adapted bodies: none.
#include "Owner14ce280_14ce280.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce280 Owner14ce280::Function14ce280() const
{
    if (count == 0) {
        return Iterator14ce280(nullptr);
    }
    return Iterator14ce280(data);
}
