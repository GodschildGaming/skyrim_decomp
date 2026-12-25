// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xf23240 Ownerf23240::Functionf23240
// CI hash: 0xf23240 ?Functionf23240@Ownerf23240@@QEBA?AUIteratorf23240@@XZ
// Adapted bodies: none.
#include "Ownerf23240_f23240.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorf23240 Ownerf23240::Functionf23240() const
{
    if (count == 0) {
        return Iteratorf23240(nullptr);
    }
    return Iteratorf23240(data);
}
