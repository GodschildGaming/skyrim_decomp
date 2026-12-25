// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774ec0 Owner774ec0::Function774ec0
// CI hash: 0x774ec0 ?Function774ec0@Owner774ec0@@QEBA?AUIterator774ec0@@XZ
// Adapted bodies: none.
#include "Owner774ec0_774ec0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774ec0 Owner774ec0::Function774ec0() const
{
    if (count == 0) {
        return Iterator774ec0(nullptr);
    }
    return Iterator774ec0(data);
}
