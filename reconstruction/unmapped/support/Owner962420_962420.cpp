// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x962420 Owner962420::Function962420
// CI hash: 0x962420 ?Function962420@Owner962420@@QEBA?AUIterator962420@@XZ
// Adapted bodies: none.
#include "Owner962420_962420.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator962420 Owner962420::Function962420() const
{
    if (count == 0) {
        return Iterator962420(nullptr);
    }
    return Iterator962420(data);
}
