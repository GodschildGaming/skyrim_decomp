// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x996120 Owner996120::Function996120
// CI hash: 0x996120 ?Function996120@Owner996120@@QEBA?AUIterator996120@@XZ
// Adapted bodies: none.
#include "Owner996120_996120.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator996120 Owner996120::Function996120() const
{
    if (count == 0) {
        return Iterator996120(nullptr);
    }
    return Iterator996120(data);
}
