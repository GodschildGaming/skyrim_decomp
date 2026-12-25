// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6dfba0 Function6dfba0
// Adapted bodies: none.
#include "FreeFunction_6dfba0.h"

// Installs gVtable_6dfba0 into a_object->vtable00 and clears gCleared_6dfba0.
// NOTE: original dereferences a_object without a null check.
void Function6dfba0(Object_6dfba0* a_object)
{
    a_object->vtable00 = gVtable_6dfba0;
    gCleared_6dfba0 = nullptr;
}
