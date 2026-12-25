// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the steps follow the merged unit unmapped/support/FreeFunction_13a25b0, the container is that of FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6d50 Function13a6d50
// CI hash: 0x13a6d50 ?Function13a6d50@@YAXPEAX@Z
// Adapted bodies: Function13a25b0 in reconstruction/unmapped/support/FreeFunction_13a25b0.cpp (this repository, CC0-1.0)
#include "FreeFunction_13a6d50.h"

// Destroys the list behind an untyped pointer, if there is one, and gives its memory back through the global hooks when both are set.
void Function13a6d50(void* a_object)
{
    Values13a6d50* values = static_cast<Values13a6d50*>(a_object);
    if (values) {
        values->~Values13a6d50();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(values);
        }
    }
}
