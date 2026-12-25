// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x779d20 Owner779d20::Function779d20
// CI hash: 0x779d20 ?Function779d20@Owner779d20@@QEBA?AUIterator779d20@@XZ
// Adapted bodies: none.
#include "Owner779d20_779d20.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator779d20 Owner779d20::Function779d20() const
{
    if (count == 0) {
        return Iterator779d20(nullptr);
    }
    return Iterator779d20(data);
}
