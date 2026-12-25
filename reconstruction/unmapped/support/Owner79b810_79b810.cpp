// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x79b810 Owner79b810::Function79b810
// CI hash: 0x79b810 ?Function79b810@Owner79b810@@QEBA?AUIterator79b810@@XZ
// Adapted bodies: none.
#include "Owner79b810_79b810.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator79b810 Owner79b810::Function79b810() const
{
    if (count == 0) {
        return Iterator79b810(nullptr);
    }
    return Iterator79b810(data);
}
