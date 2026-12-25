// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x983d10 Owner983d10::Function983d10
// CI hash: 0x983d10 ?Function983d10@Owner983d10@@QEBA?AUIterator983d10@@XZ
// Adapted bodies: none.
#include "Owner983d10_983d10.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator983d10 Owner983d10::Function983d10() const
{
    if (count == 0) {
        return Iterator983d10(nullptr);
    }
    return Iterator983d10(data);
}
