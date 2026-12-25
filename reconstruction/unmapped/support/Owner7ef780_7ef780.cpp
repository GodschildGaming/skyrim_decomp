// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7ef780 Owner7ef780::Function7ef780
// CI hash: 0x7ef780 ?Function7ef780@Owner7ef780@@QEBA?AUIterator7ef780@@XZ
// Adapted bodies: none.
#include "Owner7ef780_7ef780.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7ef780 Owner7ef780::Function7ef780() const
{
    if (count == 0) {
        return Iterator7ef780(nullptr);
    }
    return Iterator7ef780(data);
}
