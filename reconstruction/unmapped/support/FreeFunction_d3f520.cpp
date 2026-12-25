// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f520 Functiond3f520
// Adapted bodies: none.
#include "FreeFunction_d3f520.h"

// Forwards target08 and arg10 to HelperD42DF0 when arg10 is non-null.
void Functiond3f520(const Objd3f520* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    void* arg = a_obj->arg10;
    if (arg != nullptr) {
        HelperD42DF0(a_obj->target08, arg);
    }
}
