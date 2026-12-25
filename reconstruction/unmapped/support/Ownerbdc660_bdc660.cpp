// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xbdc660 Ownerbdc660::Functionbdc660
// CI hash: 0xbdc660 ?Functionbdc660@Ownerbdc660@@QEBA?AUIteratorbdc660@@XZ
// Adapted bodies: none.
#include "Ownerbdc660_bdc660.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorbdc660 Ownerbdc660::Functionbdc660() const
{
    if (count == 0) {
        return Iteratorbdc660(nullptr);
    }
    return Iteratorbdc660(data);
}
