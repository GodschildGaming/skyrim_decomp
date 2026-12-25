// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x915f60 Owner915f60::Function915f60
// CI hash: 0x915f60 ?Function915f60@Owner915f60@@QEBA?AUIterator915f60@@XZ
// Adapted bodies: none.
#include "Owner915f60_915f60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator915f60 Owner915f60::Function915f60() const
{
    if (count == 0) {
        return Iterator915f60(nullptr);
    }
    return Iterator915f60(data);
}
