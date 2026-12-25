// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x11b8cf0 Owner11b8cf0::Function11b8cf0
// CI hash: 0x11b8cf0 ?Function11b8cf0@Owner11b8cf0@@QEBA?AUIterator11b8cf0@@XZ
// Adapted bodies: none.
#include "Owner11b8cf0_11b8cf0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator11b8cf0 Owner11b8cf0::Function11b8cf0() const
{
    if (count == 0) {
        return Iterator11b8cf0(nullptr);
    }
    return Iterator11b8cf0(data);
}
