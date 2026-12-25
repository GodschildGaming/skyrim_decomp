// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd16d40 Functiond16d40
// Adapted bodies: none
#include "FreeFunction_d16d40.h"

// Forwards target70 and arg68 to Functiond37030 when arg68 is non-null, else returns null.
void* Functiond16d40(const Objd16d40* a_obj)
{
    if (a_obj->arg68 == nullptr) {
        return nullptr;
    }
    return Functiond37030(a_obj->target70, a_obj->arg68);
}
