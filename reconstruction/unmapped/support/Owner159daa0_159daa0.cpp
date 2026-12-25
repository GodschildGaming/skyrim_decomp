// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x159daa0 Owner159daa0::Function159daa0
// CI hash: 0x159daa0 ?Function159daa0@Owner159daa0@@QEBA?AUIterator159daa0@@XZ
// Adapted bodies: none.
#include "Owner159daa0_159daa0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator159daa0 Owner159daa0::Function159daa0() const
{
    if (count == 0) {
        return Iterator159daa0(nullptr);
    }
    return Iterator159daa0(data);
}
