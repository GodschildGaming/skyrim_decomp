// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8e8b80 Owner8e8b80::Function8e8b80
// CI hash: 0x8e8b80 ?Function8e8b80@Owner8e8b80@@QEBA?AUIterator8e8b80@@XZ
// Adapted bodies: none.
#include "Owner8e8b80_8e8b80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8e8b80 Owner8e8b80::Function8e8b80() const
{
    if (count == 0) {
        return Iterator8e8b80(nullptr);
    }
    return Iterator8e8b80(data);
}
