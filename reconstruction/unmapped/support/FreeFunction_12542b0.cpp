// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12542b0 Function12542b0
// Adapted bodies: none
#include "FreeFunction_12542b0.h"

// Forwards targetE0 to Function12c5460 when both flags are set, returning 3 or 4 otherwise.
std::uint32_t Function12542b0(const Obj12542b0* a_obj)
{
    if (a_obj->flag09 != 0u) {
        if (a_obj->flag0A != 0u) {
            if (a_obj->targetE0 != nullptr) {
                return Function12c5460(a_obj->targetE0);
            }
            return 3u;
        }
        return 3u;
    }
    return 4u;
}
