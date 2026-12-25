// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_6_o2.cpp:937
// Adapted bodies: none.
// DynamicLines1571670, SetColors, a_colors, vertexDesc, vertexCount, dynamicData, unk000, unk150, unk15C: GUESS(low) STANDIN; a view of BSDynamicLines
// LineColor1571670, r, g, b, a: GUESS(low) STANDIN
// WriteUnitFloats1019090, a_target, a_targetStride, a_source, a_sourceStride, a_count, a_minimum, a_maximum, a_indices: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct LineColor1571670
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

// Lines whose vertices are written again while they are shown.
class DynamicLines1571670
{
public:
    void SetColors(const LineColor1571670* a_colors) const;

    std::uint8_t  unk000[0x148];  // 000
    std::uint64_t vertexDesc;     // 148
    std::uint8_t  unk150[0x0A];   // 150
    std::uint16_t vertexCount;    // 15A
    std::uint8_t  unk15C[0x14];   // 15C
    std::uint8_t* dynamicData;    // 170
};

// Stores numbers between the minimum and the maximum as bytes.
void WriteUnitFloats1019090(std::uint8_t* a_target, std::uint32_t a_targetStride, const float* a_source, std::uint32_t a_sourceStride,
                            std::uint32_t a_count, float a_minimum, float a_maximum, const std::uint16_t* a_indices);  // callee at 0x1019090
