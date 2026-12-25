// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ead0 Function11ead0
// Adapted bodies: none
#include "FreeFunction_11ead0.h"

// Computes a_count * 8 with saturation to UINT64_MAX and forwards the byte count to Function10ec50.
void* Function11ead0(std::uint64_t a_unused, std::uint64_t a_count)
{
    (void)a_unused;
    std::uint64_t bytes = a_count * 8ull;
    if (a_count > 0x1FFFFFFFFFFFFFFFull) {
        bytes = static_cast<std::uint64_t>(-1);
    }
    return Function10ec50(bytes);
}
