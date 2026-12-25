// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774f00 Owner774f00::Function774f00
// CI hash: 0x774f00 ?Function774f00@Owner774f00@@QEBA?AUIterator774f00@@XZ
// Adapted bodies: none.
#include "Owner774f00_774f00.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774f00 Owner774f00::Function774f00() const
{
    if (count == 0) {
        return Iterator774f00(nullptr);
    }
    return Iterator774f00(data);
}
