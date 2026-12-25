// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x964480 Owner964480::Function964480
// CI hash: 0x964480 ?Function964480@Owner964480@@QEBA?AUIterator964480@@XZ
// Adapted bodies: none.
#include "Owner964480_964480.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator964480 Owner964480::Function964480() const
{
    if (count == 0) {
        return Iterator964480(nullptr);
    }
    return Iterator964480(data);
}
