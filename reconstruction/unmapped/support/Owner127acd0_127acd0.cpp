// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x127acd0 Owner127acd0::Function127acd0
// CI hash: 0x127acd0 ?Function127acd0@Owner127acd0@@QEBA?AUIterator127acd0@@XZ
// Adapted bodies: none.
#include "Owner127acd0_127acd0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator127acd0 Owner127acd0::Function127acd0() const
{
    if (count == 0) {
        return Iterator127acd0(nullptr);
    }
    return Iterator127acd0(data);
}
