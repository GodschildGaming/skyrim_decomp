// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xbc43e0 Ownerbc43e0::Functionbc43e0
// CI hash: 0xbc43e0 ?Functionbc43e0@Ownerbc43e0@@QEBA?AUIteratorbc43e0@@XZ
// Adapted bodies: none.
#include "Ownerbc43e0_bc43e0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorbc43e0 Ownerbc43e0::Functionbc43e0() const
{
    if (count == 0) {
        return Iteratorbc43e0(nullptr);
    }
    return Iteratorbc43e0(data);
}
