// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xcf3030 Ownercf3030::Functioncf3030
// CI hash: 0xcf3030 ?Functioncf3030@Ownercf3030@@QEBA?AUIteratorcf3030@@XZ
// Adapted bodies: none.
#include "Ownercf3030_cf3030.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorcf3030 Ownercf3030::Functioncf3030() const
{
    if (count == 0) {
        return Iteratorcf3030(nullptr);
    }
    return Iteratorcf3030(data);
}
