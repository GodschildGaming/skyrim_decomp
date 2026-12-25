// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774fe0 Owner774fe0::Function774fe0
// CI hash: 0x774fe0 ?Function774fe0@Owner774fe0@@QEBA?AUIterator774fe0@@XZ
// Adapted bodies: none.
#include "Owner774fe0_774fe0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774fe0 Owner774fe0::Function774fe0() const
{
    if (count == 0) {
        return Iterator774fe0(nullptr);
    }
    return Iterator774fe0(data);
}
