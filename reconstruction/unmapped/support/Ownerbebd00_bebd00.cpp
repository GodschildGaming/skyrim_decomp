// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xbebd00 Ownerbebd00::Functionbebd00
// CI hash: 0xbebd00 ?Functionbebd00@Ownerbebd00@@QEBA?AUIteratorbebd00@@XZ
// Adapted bodies: none.
#include "Ownerbebd00_bebd00.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorbebd00 Ownerbebd00::Functionbebd00() const
{
    if (count == 0) {
        return Iteratorbebd00(nullptr);
    }
    return Iteratorbebd00(data);
}
