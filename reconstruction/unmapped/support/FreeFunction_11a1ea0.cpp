// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1ea0 Function11a1ea0
// Adapted bodies: none.
#include "FreeFunction_11a1ea0.h"

// Returns a_second->flag20 when both pointers are non-null, otherwise 0.
std::uint8_t Function11a1ea0(const void* a_first, const Second_11a1ea0* a_second)
{
    if (a_first != nullptr && a_second != nullptr) {
        return a_second->flag20;
    }
    return 0u;
}
