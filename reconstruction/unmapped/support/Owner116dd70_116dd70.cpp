// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116dd70 Owner116dd70::Function116dd70
// CI hash: 0x116dd70 ?Function116dd70@Owner116dd70@@QEBA?AUIterator116dd70@@XZ
// Adapted bodies: none.
#include "Owner116dd70_116dd70.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116dd70 Owner116dd70::Function116dd70() const
{
    if (count == 0) {
        return Iterator116dd70(nullptr);
    }
    return Iterator116dd70(data);
}
