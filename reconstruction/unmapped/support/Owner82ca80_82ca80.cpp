// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x82ca80 Owner82ca80::Function82ca80
// CI hash: 0x82ca80 ?Function82ca80@Owner82ca80@@QEBA?AUIterator82ca80@@XZ
// Adapted bodies: none.
#include "Owner82ca80_82ca80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator82ca80 Owner82ca80::Function82ca80() const
{
    if (count == 0) {
        return Iterator82ca80(nullptr);
    }
    return Iterator82ca80(data);
}
