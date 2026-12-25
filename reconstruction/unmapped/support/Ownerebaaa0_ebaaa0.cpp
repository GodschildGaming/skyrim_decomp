// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xebaaa0 Ownerebaaa0::Functionebaaa0
// CI hash: 0xebaaa0 ?Functionebaaa0@Ownerebaaa0@@QEBA?AUIteratorebaaa0@@XZ
// Adapted bodies: none.
#include "Ownerebaaa0_ebaaa0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorebaaa0 Ownerebaaa0::Functionebaaa0() const
{
    if (count == 0) {
        return Iteratorebaaa0(nullptr);
    }
    return Iteratorebaaa0(data);
}
