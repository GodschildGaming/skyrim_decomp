// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe38c0 Functione38c0
// Adapted bodies: none
#include "FreeFunction_e38c0.h"

// Copies g_src_e38c0 into both g_dst0_e38c0 and g_dst1_e38c0.
void Functione38c0()
{
    const std::uint64_t value = g_src_e38c0;
    g_dst0_e38c0 = value;
    g_dst1_e38c0 = value;
}
