// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xfef2c0 Ownerfef2c0::Functionfef2c0
// CI hash: 0xfef2c0 ?Functionfef2c0@Ownerfef2c0@@QEBA?AUIteratorfef2c0@@XZ
// Adapted bodies: none.
#include "Ownerfef2c0_fef2c0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorfef2c0 Ownerfef2c0::Functionfef2c0() const
{
    if (count == 0) {
        return Iteratorfef2c0(nullptr);
    }
    return Iteratorfef2c0(data);
}
