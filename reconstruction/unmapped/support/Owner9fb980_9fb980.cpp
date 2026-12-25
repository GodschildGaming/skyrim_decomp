// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9fb980 Owner9fb980::Function9fb980
// CI hash: 0x9fb980 ?Function9fb980@Owner9fb980@@QEBA?AUIterator9fb980@@XZ
// Adapted bodies: none.
#include "Owner9fb980_9fb980.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9fb980 Owner9fb980::Function9fb980() const
{
    if (count == 0) {
        return Iterator9fb980(nullptr);
    }
    return Iterator9fb980(data);
}
