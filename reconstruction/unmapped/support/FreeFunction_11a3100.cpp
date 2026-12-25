// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a3100 Function11a3100
// Adapted bodies: none
#include "FreeFunction_11a3100.h"

// Clears bits specified by a_mask in flags08 when both a_ctx and a_obj are non-null.
void Function11a3100(const void* a_ctx, Obj11a3100* a_obj, std::uint32_t a_mask)
{
    if (a_ctx != nullptr && a_obj != nullptr) {
        a_obj->flags08 &= ~a_mask;
    }
}
