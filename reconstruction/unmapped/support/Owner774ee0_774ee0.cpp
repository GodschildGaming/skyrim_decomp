// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774ee0 Owner774ee0::Function774ee0
// CI hash: 0x774ee0 ?Function774ee0@Owner774ee0@@QEBA?AUIterator774ee0@@XZ
// Adapted bodies: none.
#include "Owner774ee0_774ee0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774ee0 Owner774ee0::Function774ee0() const
{
    if (count == 0) {
        return Iterator774ee0(nullptr);
    }
    return Iterator774ee0(data);
}
