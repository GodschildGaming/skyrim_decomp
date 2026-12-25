// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7c4cc0 Owner7c4cc0::Function7c4cc0
// CI hash: 0x7c4cc0 ?Function7c4cc0@Owner7c4cc0@@QEBA?AUIterator7c4cc0@@XZ
// Adapted bodies: none.
#include "Owner7c4cc0_7c4cc0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7c4cc0 Owner7c4cc0::Function7c4cc0() const
{
    if (count == 0) {
        return Iterator7c4cc0(nullptr);
    }
    return Iterator7c4cc0(data);
}
