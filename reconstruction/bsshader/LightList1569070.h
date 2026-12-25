// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_9_o2.cpp:323
// Adapted bodies: none.
// LightList1569070, SumLuminance, a_target, a_reference, a_first, lights, capacity, unk0C, size: GUESS(low) STANDIN; a view of BSShaderPropertyLightData
// SceneLight1569070, GetLuminance, LightTarget1569070: GUESS(low) STANDIN; a view of BSLight and what it is measured at
#pragma once

#include <cstdint>

struct LightTarget1569070;

class SceneLight1569070
{
public:
    // How bright the light is at the target.
    float GetLuminance(const LightTarget1569070* a_target, const SceneLight1569070* a_reference) const;  // callee at 0x1576ca0
};

// The lights that reach a shape.
class LightList1569070
{
public:
    float SumLuminance(const LightTarget1569070* a_target, const SceneLight1569070* a_reference, std::uint32_t a_first) const;

    SceneLight1569070** lights;    // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
};
