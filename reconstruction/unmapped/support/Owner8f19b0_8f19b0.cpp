// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8f19b0 Owner8f19b0::Function8f19b0
// CI hash: 0x8f19b0 ?Function8f19b0@Owner8f19b0@@QEBA?AUIterator8f19b0@@XZ
// Adapted bodies: none.
#include "Owner8f19b0_8f19b0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8f19b0 Owner8f19b0::Function8f19b0() const
{
    if (count == 0) {
        return Iterator8f19b0(nullptr);
    }
    return Iterator8f19b0(data);
}
