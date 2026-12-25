// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x983d30 Owner983d30::Function983d30
// CI hash: 0x983d30 ?Function983d30@Owner983d30@@QEBA?AUIterator983d30@@XZ
// Adapted bodies: none.
#include "Owner983d30_983d30.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator983d30 Owner983d30::Function983d30() const
{
    if (count == 0) {
        return Iterator983d30(nullptr);
    }
    return Iterator983d30(data);
}
