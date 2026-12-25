// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x725e10 Function725e10
// Adapted bodies: none
#include "FreeFunction_725e10.h"

// Subtracts g_delta725e10 from ptr08->value2C4 when ptr08 is non-null.
void Function725e10(Obj725e10* a_obj)
{
    Inner725e10* inner = a_obj->ptr08;
    if (inner != nullptr) {
        inner->value2C4 -= g_delta725e10;
    }
}
