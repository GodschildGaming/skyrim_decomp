// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13a6990 Owner13a6990::Function13a6990
// Adapted bodies: none.
// CI hash: 0x13a6990 ?Function13a6990@Owner13a6990@@SAXPEAV1@@Z
#include "Owner13a6990_13a6990.h"

// Destroys the object and gives its memory back; does nothing for a null pointer.
void Owner13a6990::Function13a6990(Owner13a6990* a_object)
{
    if (a_object) {
        a_object->~Owner13a6990();
        ReleaseBlock13a6990(a_object);
    }
}
