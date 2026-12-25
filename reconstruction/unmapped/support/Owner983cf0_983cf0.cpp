// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x983cf0 Owner983cf0::Function983cf0
// CI hash: 0x983cf0 ?Function983cf0@Owner983cf0@@QEBA?AUIterator983cf0@@XZ
// Adapted bodies: none.
#include "Owner983cf0_983cf0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator983cf0 Owner983cf0::Function983cf0() const
{
    if (count == 0) {
        return Iterator983cf0(nullptr);
    }
    return Iterator983cf0(data);
}
