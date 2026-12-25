// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x6dbec0 Owner6dbec0::Function6dbec0
// CI hash: 0x6dbec0 ?Function6dbec0@Owner6dbec0@@QEBA?AUIterator6dbec0@@XZ
// Adapted bodies: none.
#include "Owner6dbec0_6dbec0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator6dbec0 Owner6dbec0::Function6dbec0() const
{
    if (count == 0) {
        return Iterator6dbec0(nullptr);
    }
    return Iterator6dbec0(data);
}
