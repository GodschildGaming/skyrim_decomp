// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x73c0e0 Owner73c0e0::Function73c0e0
// CI hash: 0x73c0e0 ?Function73c0e0@Owner73c0e0@@QEBA?AUIterator73c0e0@@XZ
// Adapted bodies: none.
#include "Owner73c0e0_73c0e0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator73c0e0 Owner73c0e0::Function73c0e0() const
{
    if (count == 0) {
        return Iterator73c0e0(nullptr);
    }
    return Iterator73c0e0(data);
}
