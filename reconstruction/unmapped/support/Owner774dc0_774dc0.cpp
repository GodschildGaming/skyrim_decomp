// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774dc0 Owner774dc0::Function774dc0
// CI hash: 0x774dc0 ?Function774dc0@Owner774dc0@@QEBA?AUIterator774dc0@@XZ
// Adapted bodies: none.
#include "Owner774dc0_774dc0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774dc0 Owner774dc0::Function774dc0() const
{
    if (count == 0) {
        return Iterator774dc0(nullptr);
    }
    return Iterator774dc0(data);
}
