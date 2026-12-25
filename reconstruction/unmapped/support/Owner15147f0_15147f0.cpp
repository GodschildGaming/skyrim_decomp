// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x15147f0 Owner15147f0::Function15147f0
// CI hash: 0x15147f0 ?Function15147f0@Owner15147f0@@QEBA?AUIterator15147f0@@XZ
// Adapted bodies: none.
#include "Owner15147f0_15147f0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator15147f0 Owner15147f0::Function15147f0() const
{
    if (count == 0) {
        return Iterator15147f0(nullptr);
    }
    return Iterator15147f0(data);
}
