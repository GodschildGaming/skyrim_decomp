// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54e880 Function54e880
// Adapted bodies: none
#include "FreeFunction_54e880.h"

// Initialize value00 from g_init54e880, clear ptr08 and ptr10, and return a_obj.
Object54e880* Function54e880(Object54e880* a_obj)
{
    a_obj->value00 = g_init54e880;
    a_obj->ptr08 = nullptr;
    a_obj->ptr10 = nullptr;
    return a_obj;
}
