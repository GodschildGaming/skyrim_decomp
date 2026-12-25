// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774e40 Owner774e40::Function774e40
// CI hash: 0x774e40 ?Function774e40@Owner774e40@@QEBA?AUIterator774e40@@XZ
// Adapted bodies: none.
#include "Owner774e40_774e40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774e40 Owner774e40::Function774e40() const
{
    if (count == 0) {
        return Iterator774e40(nullptr);
    }
    return Iterator774e40(data);
}
