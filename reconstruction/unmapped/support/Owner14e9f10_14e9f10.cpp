// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14e9f10 Owner14e9f10::Function14e9f10
// CI hash: 0x14e9f10 ?Function14e9f10@Owner14e9f10@@QEBA?AUIterator14e9f10@@XZ
// Adapted bodies: none.
#include "Owner14e9f10_14e9f10.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14e9f10 Owner14e9f10::Function14e9f10() const
{
    if (count == 0) {
        return Iterator14e9f10(nullptr);
    }
    return Iterator14e9f10(data);
}
