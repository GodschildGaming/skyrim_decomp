// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xcf2ff0 Ownercf2ff0::Functioncf2ff0
// CI hash: 0xcf2ff0 ?Functioncf2ff0@Ownercf2ff0@@QEBA?AUIteratorcf2ff0@@XZ
// Adapted bodies: none.
#include "Ownercf2ff0_cf2ff0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorcf2ff0 Ownercf2ff0::Functioncf2ff0() const
{
    if (count == 0) {
        return Iteratorcf2ff0(nullptr);
    }
    return Iteratorcf2ff0(data);
}
