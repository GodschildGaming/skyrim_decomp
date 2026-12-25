// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x10de240 Owner10de240::Function10de240
// CI hash: 0x10de240 ?Function10de240@Owner10de240@@QEBA?AUIterator10de240@@XZ
// Adapted bodies: none.
#include "Owner10de240_10de240.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator10de240 Owner10de240::Function10de240() const
{
    if (count == 0) {
        return Iterator10de240(nullptr);
    }
    return Iterator10de240(data);
}
