// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xcdf300 Ownercdf300::Functioncdf300
// CI hash: 0xcdf300 ?Functioncdf300@Ownercdf300@@QEBA?AUIteratorcdf300@@XZ
// Adapted bodies: none.
#include "Ownercdf300_cdf300.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorcdf300 Ownercdf300::Functioncdf300() const
{
    if (count == 0) {
        return Iteratorcdf300(nullptr);
    }
    return Iteratorcdf300(data);
}
