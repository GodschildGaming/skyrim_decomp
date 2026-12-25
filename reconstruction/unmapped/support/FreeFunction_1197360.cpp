// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1197360 Function1197360
// Adapted bodies: none
#include "FreeFunction_1197360.h"

// Forwards sub158 to Functiona97380 when a_obj is non-null, else returns -2.
std::int32_t Function1197360(Obj1197360* a_obj)
{
    if (a_obj == nullptr) {
        return -2;
    }
    return Functiona97380(a_obj->sub158);
}
