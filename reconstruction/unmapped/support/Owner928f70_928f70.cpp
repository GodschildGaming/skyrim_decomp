// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x928f70 Owner928f70::Function928f70
// CI hash: 0x928f70 ?Function928f70@Owner928f70@@QEBA?AUIterator928f70@@XZ
// Adapted bodies: none.
#include "Owner928f70_928f70.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator928f70 Owner928f70::Function928f70() const
{
    if (count == 0) {
        return Iterator928f70(nullptr);
    }
    return Iterator928f70(data);
}
