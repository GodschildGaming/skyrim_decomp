// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774d20 Owner774d20::Function774d20
// CI hash: 0x774d20 ?Function774d20@Owner774d20@@QEBA?AUIterator774d20@@XZ
// Adapted bodies: none.
#include "Owner774d20_774d20.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774d20 Owner774d20::Function774d20() const
{
    if (count == 0) {
        return Iterator774d20(nullptr);
    }
    return Iterator774d20(data);
}
