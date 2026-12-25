// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116ea50 Owner116ea50::Function116ea50
// CI hash: 0x116ea50 ?Function116ea50@Owner116ea50@@QEBA?AUIterator116ea50@@XZ
// Adapted bodies: none.
#include "Owner116ea50_116ea50.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116ea50 Owner116ea50::Function116ea50() const
{
    if (count == 0) {
        return Iterator116ea50(nullptr);
    }
    return Iterator116ea50(data);
}
