// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6c4050 Owner6c4050::Function6c4050
// CI hash: 0x6c4050 ?Function6c4050@Owner6c4050@@QEBA?AUIterator6c4050@@XZ
// Adapted bodies: none.
#include "Owner6c4050_6c4050.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6c4050 Owner6c4050::Function6c4050() const
{
    if (count == 0) {
        return Iterator6c4050(nullptr);
    }
    return Iterator6c4050(data);
}
