// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x93d710 Owner93d710::Function93d710
// CI hash: 0x93d710 ?Function93d710@Owner93d710@@QEBA?AUIterator93d710@@XZ
// Adapted bodies: none.
#include "Owner93d710_93d710.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator93d710 Owner93d710::Function93d710() const
{
    if (count == 0) {
        return Iterator93d710(nullptr);
    }
    return Iterator93d710(data);
}
