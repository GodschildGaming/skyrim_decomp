// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed9420 Functioned9420
// Adapted bodies: none.
#include "FreeFunction_ed9420.h"

// Invokes virtual slot 0x28 on a_object when flag39 is zero.
// NOTE: original function does not check a_object or its vtable for null.
void Functioned9420(Object_ed9420* a_object)
{
    if (a_object->flag39 == 0u) {
        a_object->vtable00[0x28 / sizeof(void*)](a_object);
    }
}
