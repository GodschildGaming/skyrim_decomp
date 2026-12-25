// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3f00e0 Function3f00e0
// Adapted bodies: none
#include "FreeFunction_3f00e0.h"

// Forwards all arguments to Function3ef3c0 when a_obj is non-null, otherwise returns 0.
std::uint32_t Function3f00e0(void* a_obj, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, bool a_flag)
{
    if (a_obj != nullptr) {
        return Function3ef3c0(a_obj, a_arg1, a_arg2, a_arg3, a_flag);
    }
    return 0u;
}
