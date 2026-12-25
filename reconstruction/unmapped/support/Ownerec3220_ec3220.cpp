// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xec3220 Ownerec3220::Functionec3220
// CI hash: 0xec3220 ?Functionec3220@Ownerec3220@@QEBA?AUIteratorec3220@@XZ
// Adapted bodies: none.
#include "Ownerec3220_ec3220.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorec3220 Ownerec3220::Functionec3220() const
{
    if (count == 0) {
        return Iteratorec3220(nullptr);
    }
    return Iteratorec3220(data);
}
