// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xbc43c0 Ownerbc43c0::Functionbc43c0
// CI hash: 0xbc43c0 ?Functionbc43c0@Ownerbc43c0@@QEBA?AUIteratorbc43c0@@XZ
// Adapted bodies: none.
#include "Ownerbc43c0_bc43c0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorbc43c0 Ownerbc43c0::Functionbc43c0() const
{
    if (count == 0) {
        return Iteratorbc43c0(nullptr);
    }
    return Iteratorbc43c0(data);
}
