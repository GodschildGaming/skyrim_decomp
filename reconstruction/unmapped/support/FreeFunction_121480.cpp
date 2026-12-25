// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x121480 Function121480
// Adapted bodies: none
#include "FreeFunction_121480.h"

// Appends *a_value to the global vector buffer, calling Function121b60 when at capacity.
void Function121480(void* a_vec, const std::uint64_t* a_value)
{
    std::uint64_t* end = g_end121480;
    if (g_cap121480 != end)
    {
        *end = *a_value;
        ++g_end121480;
        return;
    }
    Function121b60(a_vec, end, a_value);
}
