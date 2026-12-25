// Source exposure: mixed (the pinned image listing; names from bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10ec5f0 Owner10ec5f0::Owner10ec5f0
// Adapted bodies: none.
// CI hash: 0x10ec5f0 ??0Owner10ec5f0@@QEAA@XZ
#include "Owner10ec5f0_10ec5f0.h"

#include <intrin.h>

// Gives every member its starting value: first the vector and the numbers, then the switches that start on, then the two
// that start off.
Owner10ec5f0::Owner10ec5f0()
{
    // Havok vectors are four-float SSE values, set all at once.
    _mm_store_ps(unk00.quad, _mm_setr_ps(0.05f, 0.05f, 0.05f, 0.0f));
    unk18 = 0.3f;
    unk10 = 0.4f;
    unk14 = 0.1f;
    unk1C = true;
    unk1D = true;
    unk1F = true;
    unk20 = false;
    unk1E = false;
}
