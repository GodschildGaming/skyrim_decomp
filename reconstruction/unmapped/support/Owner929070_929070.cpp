// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x929070 Owner929070::Function929070
// CI hash: 0x929070 ?Function929070@Owner929070@@QEBA?AUIterator929070@@XZ
// Adapted bodies: none.
#include "Owner929070_929070.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator929070 Owner929070::Function929070() const
{
    if (count == 0) {
        return Iterator929070(nullptr);
    }
    return Iterator929070(data);
}
