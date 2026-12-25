// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x79b830 Owner79b830::Function79b830
// CI hash: 0x79b830 ?Function79b830@Owner79b830@@QEBA?AUIterator79b830@@XZ
// Adapted bodies: none.
#include "Owner79b830_79b830.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator79b830 Owner79b830::Function79b830() const
{
    if (count == 0) {
        return Iterator79b830(nullptr);
    }
    return Iterator79b830(data);
}
