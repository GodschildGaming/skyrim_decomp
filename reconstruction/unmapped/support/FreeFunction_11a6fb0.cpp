// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a6fb0 Function11a6fb0
// Adapted bodies: none
#include "FreeFunction_11a6fb0.h"

// Calls Function15a9a08(a_size) when both a_ptr and a_size are non-zero, or returns null otherwise.
void* Function11a6fb0(const void* a_ptr, std::uint32_t a_size)
{
    if (a_ptr && a_size != 0u) {
        return Function15a9a08(a_size);
    }
    return nullptr;
}
