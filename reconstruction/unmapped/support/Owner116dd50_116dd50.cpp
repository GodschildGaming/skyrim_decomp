// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116dd50 Owner116dd50::Function116dd50
// CI hash: 0x116dd50 ?Function116dd50@Owner116dd50@@QEBA?AUIterator116dd50@@XZ
// Adapted bodies: none.
#include "Owner116dd50_116dd50.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116dd50 Owner116dd50::Function116dd50() const
{
    if (count == 0) {
        return Iterator116dd50(nullptr);
    }
    return Iterator116dd50(data);
}
