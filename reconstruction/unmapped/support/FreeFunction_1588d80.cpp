// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1588d80 Function1588d80
// Adapted bodies: none
#include "FreeFunction_1588d80.h"

// Sets target148->value144 to -1 when mode140 equals 2.
void Function1588d80(Obj1588d80* a_obj)
{
    if (a_obj->mode140 == 2) {
        // NOTE: original binary dereferences target148 without a null check.
        a_obj->target148->value144 = -1;
    }
}
