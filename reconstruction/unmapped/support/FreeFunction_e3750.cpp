// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3750 Functione3750
// Adapted bodies: none.
#include "FreeFunction_e3750.h"

// Copies g_src0E3750 into two destination globals and g_src1E3750 into a third.
void Functione3750()
{
    const std::uint64_t v0 = g_src0E3750;
    g_dst0E3750 = v0;
    g_dst1E3750 = v0;
    g_dst2E3750 = g_src1E3750;
}
