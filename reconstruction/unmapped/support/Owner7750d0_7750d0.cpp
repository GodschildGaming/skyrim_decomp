// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7750d0 Owner7750d0::Function7750d0
// CI hash: 0x7750d0 ?Function7750d0@Owner7750d0@@QEBA?AUIterator7750d0@@XZ
// Adapted bodies: none.
#include "Owner7750d0_7750d0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7750d0 Owner7750d0::Function7750d0() const
{
    if (count == 0) {
        return Iterator7750d0(nullptr);
    }
    return Iterator7750d0(data);
}
