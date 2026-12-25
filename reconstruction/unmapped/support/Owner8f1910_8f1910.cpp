// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x8f1910 Owner8f1910::Function8f1910
// CI hash: 0x8f1910 ?Function8f1910@Owner8f1910@@QEBA?AUIterator8f1910@@XZ
// Adapted bodies: none.
#include "Owner8f1910_8f1910.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator8f1910 Owner8f1910::Function8f1910() const
{
    if (count == 0) {
        return Iterator8f1910(nullptr);
    }
    return Iterator8f1910(data);
}
