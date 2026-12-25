// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x99ac40 Owner99ac40::Function99ac40
// CI hash: 0x99ac40 ?Function99ac40@Owner99ac40@@QEBA?AUIterator99ac40@@XZ
// Adapted bodies: none.
#include "Owner99ac40_99ac40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator99ac40 Owner99ac40::Function99ac40() const
{
    if (count == 0) {
        return Iterator99ac40(nullptr);
    }
    return Iterator99ac40(data);
}
