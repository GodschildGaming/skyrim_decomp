// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b4bc0 Function3b4bc0
// Adapted bodies: none
#include "FreeFunction_3b4bc0.h"

// Stores a_target into target60, clearing it to null when key40 does not match g_expected3b4bc0.
void Function3b4bc0(Obj3b4bc0* a_obj, Target3b4bc0* a_target)
{
    a_obj->target60 = a_target;
    if (a_target != nullptr && a_target->key40 != g_expected3b4bc0) {
        a_obj->target60 = nullptr;
    }
}
