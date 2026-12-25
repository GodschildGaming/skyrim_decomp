// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x9d5720 Owner9d5720::Function9d5720
// CI hash: 0x9d5720 ?Function9d5720@Owner9d5720@@QEBA?AUIterator9d5720@@XZ
// Adapted bodies: none.
#include "Owner9d5720_9d5720.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator9d5720 Owner9d5720::Function9d5720() const
{
    if (count == 0) {
        return Iterator9d5720(nullptr);
    }
    return Iterator9d5720(data);
}
