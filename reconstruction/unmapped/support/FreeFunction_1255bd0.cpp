// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1255bd0 Function1255bd0

#include "FreeFunction_1255bd0.h"

// Forwards a request and callback to the active client when enabled, returning -1 otherwise.
std::int64_t Function1255bd0(
    Owner1255bd0*         a_self,
    void*                 a_arg1,
    std::uint32_t         a_arg2,
    std::function<void()> a_callback)
{
    std::int64_t result = -1;
    if (a_self->flag09 && a_self->clientC8 != nullptr) {
        result = a_self->clientC8->Send(a_arg1, a_arg2, a_callback);
    }
    return result;
}
