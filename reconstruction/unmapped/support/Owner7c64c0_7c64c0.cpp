// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7c64c0 Owner7c64c0::Function7c64c0
// CI hash: 0x7c64c0 ?Function7c64c0@Owner7c64c0@@QEBA?AUIterator7c64c0@@XZ
// Adapted bodies: none.
#include "Owner7c64c0_7c64c0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7c64c0 Owner7c64c0::Function7c64c0() const
{
    if (count == 0) {
        return Iterator7c64c0(nullptr);
    }
    return Iterator7c64c0(data);
}
