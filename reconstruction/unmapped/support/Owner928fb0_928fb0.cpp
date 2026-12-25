// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x928fb0 Owner928fb0::Function928fb0
// CI hash: 0x928fb0 ?Function928fb0@Owner928fb0@@QEBA?AUIterator928fb0@@XZ
// Adapted bodies: none.
#include "Owner928fb0_928fb0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator928fb0 Owner928fb0::Function928fb0() const
{
    if (count == 0) {
        return Iterator928fb0(nullptr);
    }
    return Iterator928fb0(data);
}
