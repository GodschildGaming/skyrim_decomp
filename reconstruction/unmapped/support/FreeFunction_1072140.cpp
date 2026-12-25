// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1072140 Function1072140
// Adapted bodies: none
#include "FreeFunction_1072140.h"

// Stores a_value into entries240[a_index].ptr00.
void Function1072140(Obj1072140* a_obj, std::int32_t a_index, void* a_value)
{
    // NOTE: original binary indexes entries240 without a bounds check.
    a_obj->entries240[a_index].ptr00 = a_value;
}
