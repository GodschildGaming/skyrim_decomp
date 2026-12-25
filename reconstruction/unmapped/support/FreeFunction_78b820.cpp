// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78b820 Function78b820
// Adapted bodies: none
#include "FreeFunction_78b820.h"

// Restores obj->vtable and clears the global active object pointer.
void Function78b820(Object78b820* obj)
{
    // NOTE: original function does not check obj for null.
    obj->vtable = g_vtable78b820;
    g_activeObject78b820 = nullptr;
}
