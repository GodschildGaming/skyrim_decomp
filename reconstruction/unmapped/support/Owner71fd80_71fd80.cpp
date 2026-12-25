// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x71fd80 Owner71fd80::Function71fd80
// CI hash: 0x71fd80 ?Function71fd80@Owner71fd80@@QEBA?AUIterator71fd80@@XZ
// Adapted bodies: none.
#include "Owner71fd80_71fd80.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator71fd80 Owner71fd80::Function71fd80() const
{
    if (count == 0) {
        return Iterator71fd80(nullptr);
    }
    return Iterator71fd80(data);
}
