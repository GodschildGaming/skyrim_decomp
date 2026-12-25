// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x7b5850 Owner7b5850::Function7b5850
// CI hash: 0x7b5850 ?Function7b5850@Owner7b5850@@QEBA?AUIterator7b5850@@XZ
// Adapted bodies: none.
#include "Owner7b5850_7b5850.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator7b5850 Owner7b5850::Function7b5850() const
{
    if (count == 0) {
        return Iterator7b5850(nullptr);
    }
    return Iterator7b5850(data);
}
