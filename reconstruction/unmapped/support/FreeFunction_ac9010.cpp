// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CopyScaled_ac9010.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xac9010 CopyScaled_ac9010
// CI hash: 0xac9010 ?CopyScaled_ac9010@@YAX_NIPEBXPEAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:397
// Adapted bodies: CopyScaled_ac9010.
#include "FreeFunction_ac9010.h"

// Does nothing when either array is missing.
void CopyScaled_ac9010(bool a_useFirst, std::uint32_t a_count, const void* a_source, void* a_target, float a_factor)
{
    if (!a_target) {
        return;
    }
    if (!a_source) {
        return;
    }
    float scale = a_useFirst ? g_scale325bb84 : g_scale20be160;
    CopyBytes_ac9010(a_target, a_source, a_count * kRowBytes_ac9010);
    scale *= a_factor;
    ScaleRows_ac9010(scale, a_target, a_count);
}
