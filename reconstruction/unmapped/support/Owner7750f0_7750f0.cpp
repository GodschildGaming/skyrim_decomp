// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7750f0 Owner7750f0::Function7750f0
// CI hash: 0x7750f0 ?Function7750f0@Owner7750f0@@QEBA?AUIterator7750f0@@XZ
// Adapted bodies: none.
#include "Owner7750f0_7750f0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7750f0 Owner7750f0::Function7750f0() const
{
    if (count == 0) {
        return Iterator7750f0(nullptr);
    }
    return Iterator7750f0(data);
}
