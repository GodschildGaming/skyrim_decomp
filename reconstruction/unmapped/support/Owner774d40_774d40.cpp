// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774d40 Owner774d40::Function774d40
// CI hash: 0x774d40 ?Function774d40@Owner774d40@@QEBA?AUIterator774d40@@XZ
// Adapted bodies: none.
#include "Owner774d40_774d40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774d40 Owner774d40::Function774d40() const
{
    if (count == 0) {
        return Iterator774d40(nullptr);
    }
    return Iterator774d40(data);
}
