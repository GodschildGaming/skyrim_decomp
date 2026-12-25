// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xbdc640 Ownerbdc640::Functionbdc640
// CI hash: 0xbdc640 ?Functionbdc640@Ownerbdc640@@QEBA?AUIteratorbdc640@@XZ
// Adapted bodies: none.
#include "Ownerbdc640_bdc640.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorbdc640 Ownerbdc640::Functionbdc640() const
{
    if (count == 0) {
        return Iteratorbdc640(nullptr);
    }
    return Iteratorbdc640(data);
}
