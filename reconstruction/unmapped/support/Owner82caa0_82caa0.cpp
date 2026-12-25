// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x82caa0 Owner82caa0::Function82caa0
// CI hash: 0x82caa0 ?Function82caa0@Owner82caa0@@QEBA?AUIterator82caa0@@XZ
// Adapted bodies: none.
#include "Owner82caa0_82caa0.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator82caa0 Owner82caa0::Function82caa0() const
{
    if (count == 0) {
        return Iterator82caa0(nullptr);
    }
    return Iterator82caa0(data);
}
