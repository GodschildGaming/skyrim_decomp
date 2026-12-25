// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3ff2b0 Function3ff2b0
// Adapted bodies: none
#include "FreeFunction_3ff2b0.h"

// Forwards a_index to Functionaa6bb0 when a_flag is set, or to Functionaa6a60 with g_val3ff2b0 otherwise.
void Function3ff2b0(Obj_3ff2b0* a_obj, std::int32_t a_index, bool a_flag)
{
    std::int64_t idx = a_index;
    if (a_flag)
    {
        Functionaa6bb0(&a_obj->sub20, idx);
        return;
    }
    Functionaa6a60(&a_obj->sub20, g_val3ff2b0, idx, 1);
}
