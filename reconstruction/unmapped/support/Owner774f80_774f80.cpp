// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x774f80 Owner774f80::Function774f80
// CI hash: 0x774f80 ?Function774f80@Owner774f80@@QEBA?AUIterator774f80@@XZ
// Adapted bodies: none.
#include "Owner774f80_774f80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator774f80 Owner774f80::Function774f80() const
{
    if (count == 0) {
        return Iterator774f80(nullptr);
    }
    return Iterator774f80(data);
}
