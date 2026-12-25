// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x606140 Function606140
// Adapted bodies: none
#include "FreeFunction_606140.h"

// Stores a_f9C and a_f98 on a_obj, clears ptr88, and forwards the previous pointer to Function963370.
void Function606140(Obj_606140* a_obj, std::uint32_t a_f9C, std::uint32_t a_f98)
{
    a_obj->field9C = a_f9C;
    a_obj->field98 = a_f98;
    void* prev = a_obj->ptr88;
    a_obj->ptr88 = nullptr;
    Function963370(prev);
}
