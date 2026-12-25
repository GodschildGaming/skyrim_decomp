// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x736df0 Owner736df0::Function736df0
// CI hash: 0x736df0 ?Function736df0@Owner736df0@@QEBA?AUIterator736df0@@XZ
// Adapted bodies: none.
#include "Owner736df0_736df0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator736df0 Owner736df0::Function736df0() const
{
    if (count == 0) {
        return Iterator736df0(nullptr);
    }
    return Iterator736df0(data);
}
