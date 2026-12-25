// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf50400 Functionf50400
// CI hash: 0xf50400 ?Functionf50400@@YAXPEAX00@Z
#include "FreeFunction_f50400.h"

// Calls the other version and drops its object.
void Functionf50400(void* a_first, void* a_second, void*)
{
    Pointerf50400 object;
    Functionf50460(a_first, a_second, object);
}
