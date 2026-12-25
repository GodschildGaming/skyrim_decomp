// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774e60 Owner774e60::Function774e60
// CI hash: 0x774e60 ?Function774e60@Owner774e60@@QEBA?AUIterator774e60@@XZ
// Adapted bodies: none.
#include "Owner774e60_774e60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774e60 Owner774e60::Function774e60() const
{
    if (count == 0) {
        return Iterator774e60(nullptr);
    }
    return Iterator774e60(data);
}
