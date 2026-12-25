// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x101ee40 Owner101ee40::Function101ee40
// CI hash: 0x101ee40 ?Function101ee40@Owner101ee40@@QEBA?AUIterator101ee40@@XZ
// Adapted bodies: none.
#include "Owner101ee40_101ee40.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator101ee40 Owner101ee40::Function101ee40() const
{
    if (count == 0) {
        return Iterator101ee40(nullptr);
    }
    return Iterator101ee40(data);
}
