// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x92eaf0 Owner92eaf0::Function92eaf0
// CI hash: 0x92eaf0 ?Function92eaf0@Owner92eaf0@@QEBA?AUIterator92eaf0@@XZ
// Adapted bodies: none.
#include "Owner92eaf0_92eaf0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator92eaf0 Owner92eaf0::Function92eaf0() const
{
    if (count == 0) {
        return Iterator92eaf0(nullptr);
    }
    return Iterator92eaf0(data);
}
