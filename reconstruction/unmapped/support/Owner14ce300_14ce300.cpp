// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x14ce300 Owner14ce300::Function14ce300
// CI hash: 0x14ce300 ?Function14ce300@Owner14ce300@@QEBA?AUIterator14ce300@@XZ
// Adapted bodies: none.
#include "Owner14ce300_14ce300.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator14ce300 Owner14ce300::Function14ce300() const
{
    if (count == 0) {
        return Iterator14ce300(nullptr);
    }
    return Iterator14ce300(data);
}
