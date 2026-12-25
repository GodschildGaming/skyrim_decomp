// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_9_o2.cpp:323
// 0x1569070 LightList1569070::SumLuminance
// CI hash: 0x1569070 ?SumLuminance@LightList1569070@@QEBAMPEBULightTarget1569070@@PEBVSceneLight1569070@@I@Z
// Adapted bodies: SumLuminance follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LightList1569070.h"

// Adds up the brightness of the lights from the given one on.
float LightList1569070::SumLuminance(const LightTarget1569070* a_target, const SceneLight1569070* a_reference, std::uint32_t a_first) const
{
    float sum = 0.0f;
    for (std::uint32_t i = a_first; i < size; ++i)
    {
        SceneLight1569070* const* const all = lights;
        sum += all[i]->GetLuminance(a_target, a_reference);
    }
    return sum;
}
