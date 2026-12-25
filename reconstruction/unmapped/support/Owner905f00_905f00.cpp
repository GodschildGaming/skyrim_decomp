// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x905f00 Owner905f00::Function905f00
// CI hash: 0x905f00 ?Function905f00@Owner905f00@@QEBA?AUIterator905f00@@XZ
// Adapted bodies: none.
#include "Owner905f00_905f00.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator905f00 Owner905f00::Function905f00() const
{
    if (count == 0) {
        return Iterator905f00(nullptr);
    }
    return Iterator905f00(data);
}
