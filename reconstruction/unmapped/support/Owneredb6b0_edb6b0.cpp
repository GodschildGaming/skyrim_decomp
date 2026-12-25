// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xedb6b0 Owneredb6b0::Functionedb6b0
// CI hash: 0xedb6b0 ?Functionedb6b0@Owneredb6b0@@QEBA?AUIteratoredb6b0@@XZ
// Adapted bodies: none.
#include "Owneredb6b0_edb6b0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratoredb6b0 Owneredb6b0::Functionedb6b0() const
{
    if (count == 0) {
        return Iteratoredb6b0(nullptr);
    }
    return Iteratoredb6b0(data);
}
