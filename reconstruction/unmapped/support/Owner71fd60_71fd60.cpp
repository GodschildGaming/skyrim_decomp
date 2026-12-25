// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x71fd60 Owner71fd60::Function71fd60
// CI hash: 0x71fd60 ?Function71fd60@Owner71fd60@@QEBA?AUIterator71fd60@@XZ
// Adapted bodies: none.
#include "Owner71fd60_71fd60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator71fd60 Owner71fd60::Function71fd60() const
{
    if (count == 0) {
        return Iterator71fd60(nullptr);
    }
    return Iterator71fd60(data);
}
