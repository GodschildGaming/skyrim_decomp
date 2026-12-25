// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6dbee0 Owner6dbee0::Function6dbee0
// CI hash: 0x6dbee0 ?Function6dbee0@Owner6dbee0@@QEBA?AUIterator6dbee0@@XZ
// Adapted bodies: none.
#include "Owner6dbee0_6dbee0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6dbee0 Owner6dbee0::Function6dbee0() const
{
    if (count == 0) {
        return Iterator6dbee0(nullptr);
    }
    return Iterator6dbee0(data);
}
