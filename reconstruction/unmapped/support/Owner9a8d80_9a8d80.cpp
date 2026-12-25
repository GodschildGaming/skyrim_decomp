// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9a8d80 Owner9a8d80::Function9a8d80
// CI hash: 0x9a8d80 ?Function9a8d80@Owner9a8d80@@QEBA?AUIterator9a8d80@@XZ
// Adapted bodies: none.
#include "Owner9a8d80_9a8d80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9a8d80 Owner9a8d80::Function9a8d80() const
{
    if (count == 0) {
        return Iterator9a8d80(nullptr);
    }
    return Iterator9a8d80(data);
}
