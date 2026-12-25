// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12546d0 Function12546d0
// Adapted bodies: none
#include "FreeFunction_12546d0.h"

// Returns 4 if flag09 is zero, 3 if flag0A is zero, or delegates to Helper1297690(a_ctx).
std::uint32_t Function12546d0(const Flags12546d0* a_self, void* a_ctx)
{
    if (a_self->flag09 != 0u) {
        if (a_self->flag0A != 0u) {
            return Helper1297690(a_ctx);
        }
        return 3u;
    }
    return 4u;
}
