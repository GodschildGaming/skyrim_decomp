// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x11f25e0 Owner11f25e0::Function11f25e0
// CI hash: 0x11f25e0 ?Function11f25e0@Owner11f25e0@@QEBA?AUIterator11f25e0@@XZ
// Adapted bodies: none.
#include "Owner11f25e0_11f25e0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator11f25e0 Owner11f25e0::Function11f25e0() const
{
    if (count == 0) {
        return Iterator11f25e0(nullptr);
    }
    return Iterator11f25e0(data);
}
