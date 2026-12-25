// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a20c0 Function11a20c0
// Adapted bodies: none
#include "FreeFunction_11a20c0.h"

// Returns val80 when both pointers are non-null, flag 0x80 is set, state88 is 1, and val80 equals val84, else 0.
std::uint32_t Function11a20c0(const void* a_ctx, const Obj11a20c0* a_obj)
{
    if (a_ctx != nullptr && a_obj != nullptr && (a_obj->flags08 & 0x80u) != 0u && a_obj->state88 == 1u) {
        if (a_obj->val80 == a_obj->val84) {
            return a_obj->val80;
        }
    }
    return 0u;
}
