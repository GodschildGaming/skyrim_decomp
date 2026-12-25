// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x929030 Owner929030::Function929030
// CI hash: 0x929030 ?Function929030@Owner929030@@QEBA?AUIterator929030@@XZ
// Adapted bodies: none.
#include "Owner929030_929030.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator929030 Owner929030::Function929030() const
{
    if (count == 0) {
        return Iterator929030(nullptr);
    }
    return Iterator929030(data);
}
