// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x861bf0 Owner861bf0::Function861bf0
// CI hash: 0x861bf0 ?Function861bf0@Owner861bf0@@QEBA?AUIterator861bf0@@XZ
// Adapted bodies: none.
#include "Owner861bf0_861bf0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator861bf0 Owner861bf0::Function861bf0() const
{
    if (count == 0) {
        return Iterator861bf0(nullptr);
    }
    return Iterator861bf0(data);
}
