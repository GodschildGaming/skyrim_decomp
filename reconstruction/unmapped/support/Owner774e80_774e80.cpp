// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774e80 Owner774e80::Function774e80
// CI hash: 0x774e80 ?Function774e80@Owner774e80@@QEBA?AUIterator774e80@@XZ
// Adapted bodies: none.
#include "Owner774e80_774e80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774e80 Owner774e80::Function774e80() const
{
    if (count == 0) {
        return Iterator774e80(nullptr);
    }
    return Iterator774e80(data);
}
