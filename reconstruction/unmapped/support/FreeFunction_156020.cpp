// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156020 Function156020
// Adapted bodies: none
#include "FreeFunction_156020.h"

// Writes a_val to value08 when target00 is non-null and its type1A equals 0x0B.
void Function156020(Obj_156020* a_obj, std::uint32_t a_val)
{
    const Target_156020* target = a_obj->target00;
    if (target && target->type1A == 0x0Bu) {
        a_obj->value08 = a_val;
    }
}
