// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x946f90 Owner946f90::Function946f90
// CI hash: 0x946f90 ?Function946f90@Owner946f90@@QEBA?AUIterator946f90@@XZ
// Adapted bodies: none.
#include "Owner946f90_946f90.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator946f90 Owner946f90::Function946f90() const
{
    if (count == 0) {
        return Iterator946f90(nullptr);
    }
    return Iterator946f90(data);
}
