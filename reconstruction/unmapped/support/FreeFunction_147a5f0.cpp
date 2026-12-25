// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x147a5f0 Function147a5f0
// Adapted bodies: none.
#include "FreeFunction_147a5f0.h"

// Forwards handle40->handle00 and argF8 to g_dispatch147a5f0 when the handle is not -1.
void Function147a5f0(const Obj147a5f0* a_obj)
{
    const std::int64_t handle = a_obj->handle40->handle00;
    if (handle != -1) {
        g_dispatch147a5f0(handle, a_obj->argF8, 0u);
    }
}
