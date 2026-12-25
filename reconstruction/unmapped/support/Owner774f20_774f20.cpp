// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774f20 Owner774f20::Function774f20
// CI hash: 0x774f20 ?Function774f20@Owner774f20@@QEBA?AUIterator774f20@@XZ
// Adapted bodies: none.
#include "Owner774f20_774f20.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774f20 Owner774f20::Function774f20() const
{
    if (count == 0) {
        return Iterator774f20(nullptr);
    }
    return Iterator774f20(data);
}
