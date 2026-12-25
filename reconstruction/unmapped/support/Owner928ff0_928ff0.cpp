// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x928ff0 Owner928ff0::Function928ff0
// CI hash: 0x928ff0 ?Function928ff0@Owner928ff0@@QEBA?AUIterator928ff0@@XZ
// Adapted bodies: none.
#include "Owner928ff0_928ff0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator928ff0 Owner928ff0::Function928ff0() const
{
    if (count == 0) {
        return Iterator928ff0(nullptr);
    }
    return Iterator928ff0(data);
}
