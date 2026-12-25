// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xcfab90 Ownercfab90::Functioncfab90
// CI hash: 0xcfab90 ?Functioncfab90@Ownercfab90@@QEBA?AUIteratorcfab90@@XZ
// Adapted bodies: none.
#include "Ownercfab90_cfab90.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorcfab90 Ownercfab90::Functioncfab90() const
{
    if (count == 0) {
        return Iteratorcfab90(nullptr);
    }
    return Iteratorcfab90(data);
}
