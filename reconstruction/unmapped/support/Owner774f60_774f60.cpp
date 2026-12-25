// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774f60 Owner774f60::Function774f60
// CI hash: 0x774f60 ?Function774f60@Owner774f60@@QEBA?AUIterator774f60@@XZ
// Adapted bodies: none.
#include "Owner774f60_774f60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774f60 Owner774f60::Function774f60() const
{
    if (count == 0) {
        return Iterator774f60(nullptr);
    }
    return Iterator774f60(data);
}
