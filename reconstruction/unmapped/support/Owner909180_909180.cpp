// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x909180 Owner909180::Function909180
// CI hash: 0x909180 ?Function909180@Owner909180@@QEBA?AUIterator909180@@XZ
// Adapted bodies: none.
#include "Owner909180_909180.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator909180 Owner909180::Function909180() const
{
    if (count == 0) {
        return Iterator909180(nullptr);
    }
    return Iterator909180(data);
}
