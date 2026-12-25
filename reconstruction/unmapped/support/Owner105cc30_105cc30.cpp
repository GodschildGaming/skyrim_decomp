// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x105cc30 Owner105cc30::Function105cc30
// CI hash: 0x105cc30 ?Function105cc30@Owner105cc30@@QEBA?AUIterator105cc30@@XZ
// Adapted bodies: none.
#include "Owner105cc30_105cc30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator105cc30 Owner105cc30::Function105cc30() const
{
    if (count == 0) {
        return Iterator105cc30(nullptr);
    }
    return Iterator105cc30(data);
}
