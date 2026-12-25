// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774ea0 Owner774ea0::Function774ea0
// CI hash: 0x774ea0 ?Function774ea0@Owner774ea0@@QEBA?AUIterator774ea0@@XZ
// Adapted bodies: none.
#include "Owner774ea0_774ea0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774ea0 Owner774ea0::Function774ea0() const
{
    if (count == 0) {
        return Iterator774ea0(nullptr);
    }
    return Iterator774ea0(data);
}
