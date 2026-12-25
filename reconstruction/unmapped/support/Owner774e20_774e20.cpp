// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774e20 Owner774e20::Function774e20
// CI hash: 0x774e20 ?Function774e20@Owner774e20@@QEBA?AUIterator774e20@@XZ
// Adapted bodies: none.
#include "Owner774e20_774e20.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774e20 Owner774e20::Function774e20() const
{
    if (count == 0) {
        return Iterator774e20(nullptr);
    }
    return Iterator774e20(data);
}
