// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x11dd110 Owner11dd110::Function11dd110
// CI hash: 0x11dd110 ?Function11dd110@Owner11dd110@@QEBA?AUIterator11dd110@@XZ
// Adapted bodies: none.
#include "Owner11dd110_11dd110.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator11dd110 Owner11dd110::Function11dd110() const
{
    if (count == 0) {
        return Iterator11dd110(nullptr);
    }
    return Iterator11dd110(data);
}
