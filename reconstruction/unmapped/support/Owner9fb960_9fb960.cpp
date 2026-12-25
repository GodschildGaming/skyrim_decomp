// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9fb960 Owner9fb960::Function9fb960
// CI hash: 0x9fb960 ?Function9fb960@Owner9fb960@@QEBA?AUIterator9fb960@@XZ
// Adapted bodies: none.
#include "Owner9fb960_9fb960.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9fb960 Owner9fb960::Function9fb960() const
{
    if (count == 0) {
        return Iterator9fb960(nullptr);
    }
    return Iterator9fb960(data);
}
