// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x125c230 Owner125c230::Function125c230
// CI hash: 0x125c230 ?Function125c230@Owner125c230@@QEBA?AUIterator125c230@@XZ
// Adapted bodies: none.
#include "Owner125c230_125c230.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator125c230 Owner125c230::Function125c230() const
{
    if (count == 0) {
        return Iterator125c230(nullptr);
    }
    return Iterator125c230(data);
}
