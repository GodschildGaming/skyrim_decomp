// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774e00 Owner774e00::Function774e00
// CI hash: 0x774e00 ?Function774e00@Owner774e00@@QEBA?AUIterator774e00@@XZ
// Adapted bodies: none.
#include "Owner774e00_774e00.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774e00 Owner774e00::Function774e00() const
{
    if (count == 0) {
        return Iterator774e00(nullptr);
    }
    return Iterator774e00(data);
}
