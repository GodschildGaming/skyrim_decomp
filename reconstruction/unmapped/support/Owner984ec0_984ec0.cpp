// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x984ec0 Owner984ec0::Function984ec0
// CI hash: 0x984ec0 ?Function984ec0@Owner984ec0@@QEBA?AUIterator984ec0@@XZ
// Adapted bodies: none.
#include "Owner984ec0_984ec0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator984ec0 Owner984ec0::Function984ec0() const
{
    if (count == 0) {
        return Iterator984ec0(nullptr);
    }
    return Iterator984ec0(data);
}
