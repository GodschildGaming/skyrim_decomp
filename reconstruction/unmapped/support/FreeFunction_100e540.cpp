// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x100e4d0 (bsshader/Renderer_100e4d0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100e540 Function100e540
// CI hash: 0x100e540 ?Function100e540@@YAXPEAXPEAPEAX@Z
// Adapted bodies: the compared body, from its twin 0x100e4d0 (bsshader/Renderer_100e4d0)
#include "FreeFunction_100e540.h"

// Passes the value held in the slot to slot 15 of the global render device with flags 0; a null slot is ignored.
void Function100e540(void* a_unused, void** a_slot)
{
    if (!a_slot) {
        return;
    }
    return g_renderDevice->VFunc0F(*a_slot, 0);
}
