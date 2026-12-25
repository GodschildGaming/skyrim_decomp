// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x962440 Owner962440::Function962440
// CI hash: 0x962440 ?Function962440@Owner962440@@QEBA?AUIterator962440@@XZ
// Adapted bodies: none.
#include "Owner962440_962440.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator962440 Owner962440::Function962440() const
{
    if (count == 0) {
        return Iterator962440(nullptr);
    }
    return Iterator962440(data);
}
