// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774f40 Owner774f40::Function774f40
// CI hash: 0x774f40 ?Function774f40@Owner774f40@@QEBA?AUIterator774f40@@XZ
// Adapted bodies: none.
#include "Owner774f40_774f40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774f40 Owner774f40::Function774f40() const
{
    if (count == 0) {
        return Iterator774f40(nullptr);
    }
    return Iterator774f40(data);
}
