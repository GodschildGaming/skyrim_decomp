// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x149bc90 Owner149bc90::Function149bc90
// CI hash: 0x149bc90 ?Function149bc90@Owner149bc90@@QEBA?AUIterator149bc90@@XZ
// Adapted bodies: none.
#include "Owner149bc90_149bc90.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator149bc90 Owner149bc90::Function149bc90() const
{
    if (count == 0) {
        return Iterator149bc90(nullptr);
    }
    return Iterator149bc90(data);
}
