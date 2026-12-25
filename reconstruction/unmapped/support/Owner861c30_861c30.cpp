// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x861c30 Owner861c30::Function861c30
// CI hash: 0x861c30 ?Function861c30@Owner861c30@@QEBA?AUIterator861c30@@XZ
// Adapted bodies: none.
#include "Owner861c30_861c30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator861c30 Owner861c30::Function861c30() const
{
    if (count == 0) {
        return Iterator861c30(nullptr);
    }
    return Iterator861c30(data);
}
