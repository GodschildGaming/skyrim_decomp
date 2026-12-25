// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x915f40 Owner915f40::Function915f40
// CI hash: 0x915f40 ?Function915f40@Owner915f40@@QEBA?AUIterator915f40@@XZ
// Adapted bodies: none.
#include "Owner915f40_915f40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator915f40 Owner915f40::Function915f40() const
{
    if (count == 0) {
        return Iterator915f40(nullptr);
    }
    return Iterator915f40(data);
}
