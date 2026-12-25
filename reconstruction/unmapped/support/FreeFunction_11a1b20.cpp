// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1b20 Function11a1b20
// Adapted bodies: none.
#include "FreeFunction_11a1b20.h"

// Returns a_second->flag1c when both pointers are non-null, otherwise 0.
std::uint8_t Function11a1b20(const void* a_first, const Second_11a1b20* a_second)
{
    if (a_first != nullptr && a_second != nullptr) {
        return a_second->flag1c;
    }
    return 0u;
}
