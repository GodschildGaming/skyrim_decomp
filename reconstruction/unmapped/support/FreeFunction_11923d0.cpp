// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11923d0 Function11923d0
// Adapted bodies: none
#include "FreeFunction_11923d0.h"

#include <cstring>

// Clears ptr00 and zeroes the 0x200-byte buf08 buffer.
void Function11923d0(Obj_11923d0* a_obj)
{
    a_obj->ptr00 = nullptr;
    std::memset(a_obj->buf08, 0, sizeof(a_obj->buf08));
}
