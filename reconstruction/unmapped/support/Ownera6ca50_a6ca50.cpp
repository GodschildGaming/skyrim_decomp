// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xa6ca50 Ownera6ca50::Functiona6ca50
// CI hash: 0xa6ca50 ?Functiona6ca50@Ownera6ca50@@QEBA?AUIteratora6ca50@@XZ
// Adapted bodies: none.
#include "Ownera6ca50_a6ca50.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratora6ca50 Ownera6ca50::Functiona6ca50() const
{
    if (count == 0) {
        return Iteratora6ca50(nullptr);
    }
    return Iteratora6ca50(data);
}
