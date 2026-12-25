// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774d60 Owner774d60::Function774d60
// CI hash: 0x774d60 ?Function774d60@Owner774d60@@QEBA?AUIterator774d60@@XZ
// Adapted bodies: none.
#include "Owner774d60_774d60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774d60 Owner774d60::Function774d60() const
{
    if (count == 0) {
        return Iterator774d60(nullptr);
    }
    return Iterator774d60(data);
}
