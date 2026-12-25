// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xd033a0 Ownerd033a0::Functiond033a0
// CI hash: 0xd033a0 ?Functiond033a0@Ownerd033a0@@QEBA?AUIteratord033a0@@XZ
// Adapted bodies: none.
#include "Ownerd033a0_d033a0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratord033a0 Ownerd033a0::Functiond033a0() const
{
    if (count == 0) {
        return Iteratord033a0(nullptr);
    }
    return Iteratord033a0(data);
}
