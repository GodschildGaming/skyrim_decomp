// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xfc78b0 Ownerfc78b0::Functionfc78b0
// CI hash: 0xfc78b0 ?Functionfc78b0@Ownerfc78b0@@QEBA?AUIteratorfc78b0@@XZ
// Adapted bodies: none.
#include "Ownerfc78b0_fc78b0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorfc78b0 Ownerfc78b0::Functionfc78b0() const
{
    if (count == 0) {
        return Iteratorfc78b0(nullptr);
    }
    return Iteratorfc78b0(data);
}
