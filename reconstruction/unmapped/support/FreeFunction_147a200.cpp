// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x147a200 Function147a200
// Adapted bodies: none
#include "FreeFunction_147a200.h"

// Calls g_free_147a200(a_ptr) when a_ptr is non-null.
void Function147a200(void* a_ptr)
{
    if (a_ptr) {
        g_free_147a200(a_ptr);
    }
}
