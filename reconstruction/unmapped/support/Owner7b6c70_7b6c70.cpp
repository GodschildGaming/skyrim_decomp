// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7b6c70 Owner7b6c70::Function7b6c70
// CI hash: 0x7b6c70 ?Function7b6c70@Owner7b6c70@@QEBA?AUIterator7b6c70@@XZ
// Adapted bodies: none.
#include "Owner7b6c70_7b6c70.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7b6c70 Owner7b6c70::Function7b6c70() const
{
    if (count == 0) {
        return Iterator7b6c70(nullptr);
    }
    return Iterator7b6c70(data);
}
