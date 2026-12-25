// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1ce0 Function11a1ce0
// Adapted bodies: none.
#include "FreeFunction_11a1ce0.h"

// Returns a_target->value21 when both pointers are non-null, otherwise 0.
std::uint8_t Function11a1ce0(const void* a_unused, const Target11a1ce0* a_target)
{
    if (a_unused != nullptr && a_target != nullptr) {
        return a_target->value21;
    }
    return 0u;
}
