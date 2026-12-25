// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe4bd0 Functione4bd0
// Adapted bodies: none
#include "FreeFunction_e4bd0.h"

// Broadcasts g_src_e4bd0 to six destination global values.
void Functione4bd0()
{
    const std::uint32_t value = g_src_e4bd0;
    g_dst0_e4bd0 = value;
    g_dst1_e4bd0 = value;
    g_dst2_e4bd0 = value;
    g_dst3_e4bd0 = value;
    g_dst4_e4bd0 = value;
    g_dst5_e4bd0 = value;
}
