// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x108eef0 Function108eef0
// Adapted bodies: none
#include "FreeFunction_108eef0.h"

// Selects a float entry from g_table108eef0 using bit flags in a_flags.
float Function108eef0(std::uint64_t a_unused, std::uint8_t a_flags)
{
    (void)a_unused;
    std::int32_t row = 0;
    if ((a_flags & 0x1u) != 0)
    {
        row = 3;
    }
    else if ((a_flags & 0x2u) != 0)
    {
        row = 6;
    }

    if ((a_flags & 0x8u) != 0)
    {
        row += 2;
    }
    else if ((a_flags & 0x4u) != 0)
    {
        row += 1;
    }
    return g_table108eef0[row];
}
