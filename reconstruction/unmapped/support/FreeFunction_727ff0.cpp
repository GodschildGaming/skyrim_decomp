// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x727ff0 Function727ff0
// Adapted bodies: none
#include "FreeFunction_727ff0.h"

// Returns inner08->val2F0 when inner08 is non-null, otherwise returns 0xFFFFFFFF.
std::uint64_t Function727ff0(const Owner727ff0* a_self)
{
    const Inner727ff0* inner = a_self->inner08;
    if (inner != nullptr) {
        return inner->val2F0;
    }
    return 0xFFFFFFFFu;
}
