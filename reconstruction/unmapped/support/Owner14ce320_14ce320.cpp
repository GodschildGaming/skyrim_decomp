// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce320 Owner14ce320::Function14ce320
// CI hash: 0x14ce320 ?Function14ce320@Owner14ce320@@QEBA?AUIterator14ce320@@XZ
// Adapted bodies: none.
#include "Owner14ce320_14ce320.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce320 Owner14ce320::Function14ce320() const
{
    if (count == 0) {
        return Iterator14ce320(nullptr);
    }
    return Iterator14ce320(data);
}
