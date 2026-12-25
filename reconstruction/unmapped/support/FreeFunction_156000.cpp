// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156000 Function156000
// Adapted bodies: none
#include "FreeFunction_156000.h"

// Returns value08 when target00 is non-null and its type1A equals 0x0B, or UINT32_MAX otherwise.
std::uint32_t Function156000(const Obj_156000* a_obj)
{
    const Target_156000* target = a_obj->target00;
    if (target && target->type1A == 0x0Bu) {
        return a_obj->value08;
    }
    return 0xFFFFFFFFu;
}
