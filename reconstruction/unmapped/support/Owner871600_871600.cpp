// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x871600 Owner871600::Function871600
// CI hash: 0x871600 ?Function871600@Owner871600@@QEBA?AUIterator871600@@XZ
// Adapted bodies: none.
#include "Owner871600_871600.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator871600 Owner871600::Function871600() const
{
    if (count == 0) {
        return Iterator871600(nullptr);
    }
    return Iterator871600(data);
}
