// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x116dd30 Owner116dd30::Function116dd30
// CI hash: 0x116dd30 ?Function116dd30@Owner116dd30@@QEBA?AUIterator116dd30@@XZ
// Adapted bodies: none.
#include "Owner116dd30_116dd30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator116dd30 Owner116dd30::Function116dd30() const
{
    if (count == 0) {
        return Iterator116dd30(nullptr);
    }
    return Iterator116dd30(data);
}
