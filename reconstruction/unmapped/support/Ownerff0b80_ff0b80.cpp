// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xff0b80 Ownerff0b80::Functionff0b80
// CI hash: 0xff0b80 ?Functionff0b80@Ownerff0b80@@QEBA?AUIteratorff0b80@@XZ
// Adapted bodies: none.
#include "Ownerff0b80_ff0b80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorff0b80 Ownerff0b80::Functionff0b80() const
{
    if (count == 0) {
        return Iteratorff0b80(nullptr);
    }
    return Iteratorff0b80(data);
}
