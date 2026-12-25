// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ab6d0 Function5ab6d0
// Adapted bodies: none.
#include "FreeFunction_5ab6d0.h"

// Forwards name18 (or g_empty5ab6d0 if null) with code 0xD4 to Helper5F4EE0.
void Function5ab6d0(const Obj5ab6d0* a_obj)
{
    const char* const name = (a_obj->name18 != nullptr) ? a_obj->name18 : g_empty5ab6d0;
    Helper5F4EE0(g_manager5ab6d0, 0xD4u, name, 0u);
}
