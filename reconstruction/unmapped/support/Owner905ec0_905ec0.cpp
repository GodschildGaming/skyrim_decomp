// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x905ec0 Owner905ec0::Function905ec0
// CI hash: 0x905ec0 ?Function905ec0@Owner905ec0@@QEBA?AUIterator905ec0@@XZ
// Adapted bodies: none.
#include "Owner905ec0_905ec0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator905ec0 Owner905ec0::Function905ec0() const
{
    if (count == 0) {
        return Iterator905ec0(nullptr);
    }
    return Iterator905ec0(data);
}
