// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x156a050 Owner156a050::Function156a050
// CI hash: 0x156a050 ?Function156a050@Owner156a050@@QEBA?AUIterator156a050@@XZ
// Adapted bodies: none.
#include "Owner156a050_156a050.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator156a050 Owner156a050::Function156a050() const
{
    if (count == 0) {
        return Iterator156a050(nullptr);
    }
    return Iterator156a050(data);
}
