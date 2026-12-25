// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1214b0 Function1214b0
// Adapted bodies: none.
#include "FreeFunction_1214b0.h"

// Appends *a_value to the global vector when spare capacity exists, otherwise delegates to Function121b60.
void Function1214b0(void* a_unused, const std::uint64_t* a_value)
{
    std::uint64_t* end = gEnd_1214b0;
    if (gCapEnd_1214b0 != end) {
        *end = *a_value;
        gEnd_1214b0 += 1;
        return;
    }
    Function121b60(static_cast<std::uint64_t**>(a_unused), end, a_value);
}
