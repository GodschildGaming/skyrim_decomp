// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9fb940 Owner9fb940::Function9fb940
// CI hash: 0x9fb940 ?Function9fb940@Owner9fb940@@QEBA?AUIterator9fb940@@XZ
// Adapted bodies: none.
#include "Owner9fb940_9fb940.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9fb940 Owner9fb940::Function9fb940() const
{
    if (count == 0) {
        return Iterator9fb940(nullptr);
    }
    return Iterator9fb940(data);
}
