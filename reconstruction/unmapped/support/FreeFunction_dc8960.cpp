// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc8960 Functiondc8960
// Adapted bodies: none.
#include "FreeFunction_dc8960.h"

// Tear down the object and optionally release its storage through the selected allocator.
Objectdc8960* Functiondc8960(Objectdc8960* object, unsigned flags)
{
    object->primary.table = primaryTabledc8960;
    object->secondary.table = secondaryTabledc8960;
    object->third.table = tertiaryTabledc8960;
    destroyThirddc8960(&object->third);
    destroySeconddc8960(object->second);
    destroyFirstdc8960(object->first);
    destroyBasedc8960(object);

    if (flags & 1) {
        if (!(flags & 4))
            allocatordc8960->table->release(allocatordc8960, object);
        else
            releaseSizeddc8960(object, 0x110);
    }
    return object;
}
