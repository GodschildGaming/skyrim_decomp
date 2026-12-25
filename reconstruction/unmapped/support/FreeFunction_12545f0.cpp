// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12545f0 Function12545f0
// Adapted bodies: none
#include "FreeFunction_12545f0.h"

// Forwards a_arg to Function1296f30 when both flags are set, returning 3 if flag0A is clear or 4 if flag09 is clear.
std::uint32_t Function12545f0(const Obj12545f0* a_obj, void* a_arg)
{
    if (a_obj->flag09 != 0u) {
        if (a_obj->flag0A != 0u) {
            return Function1296f30(a_arg);
        }
        return 3u;
    }
    return 4u;
}
