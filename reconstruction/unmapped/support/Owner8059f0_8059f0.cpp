// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8059f0 Owner8059f0::Function8059f0
// CI hash: 0x8059f0 ?Function8059f0@Owner8059f0@@QEBA?AUIterator8059f0@@XZ
// Adapted bodies: none.
#include "Owner8059f0_8059f0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8059f0 Owner8059f0::Function8059f0() const
{
    if (count == 0) {
        return Iterator8059f0(nullptr);
    }
    return Iterator8059f0(data);
}
