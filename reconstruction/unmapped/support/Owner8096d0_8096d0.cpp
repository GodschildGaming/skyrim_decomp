// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8096d0 Owner8096d0::Function8096d0
// CI hash: 0x8096d0 ?Function8096d0@Owner8096d0@@QEBA?AUIterator8096d0@@XZ
// Adapted bodies: none.
#include "Owner8096d0_8096d0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8096d0 Owner8096d0::Function8096d0() const
{
    if (count == 0) {
        return Iterator8096d0(nullptr);
    }
    return Iterator8096d0(data);
}
