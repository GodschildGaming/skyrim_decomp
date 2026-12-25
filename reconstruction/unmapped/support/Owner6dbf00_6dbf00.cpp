// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6dbf00 Owner6dbf00::Function6dbf00
// CI hash: 0x6dbf00 ?Function6dbf00@Owner6dbf00@@QEBA?AUIterator6dbf00@@XZ
// Adapted bodies: none.
#include "Owner6dbf00_6dbf00.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6dbf00 Owner6dbf00::Function6dbf00() const
{
    if (count == 0) {
        return Iterator6dbf00(nullptr);
    }
    return Iterator6dbf00(data);
}
