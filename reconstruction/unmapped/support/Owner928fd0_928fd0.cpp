// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x928fd0 Owner928fd0::Function928fd0
// CI hash: 0x928fd0 ?Function928fd0@Owner928fd0@@QEBA?AUIterator928fd0@@XZ
// Adapted bodies: none.
#include "Owner928fd0_928fd0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator928fd0 Owner928fd0::Function928fd0() const
{
    if (count == 0) {
        return Iterator928fd0(nullptr);
    }
    return Iterator928fd0(data);
}
