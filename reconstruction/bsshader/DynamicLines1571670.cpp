// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_6_o2.cpp:937
// 0x1571670 DynamicLines1571670::SetColors
// CI hash: 0x1571670 ?SetColors@DynamicLines1571670@@QEBAXPEBULineColor1571670@@@Z
// Adapted bodies: SetColors follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "DynamicLines1571670.h"

// Writes the colours into the vertices. The vertex description holds the stride and the place of the colour in words.
void DynamicLines1571670::SetColors(const LineColor1571670* a_colors) const
{
    const std::uint32_t stride = static_cast<std::uint32_t>(vertexDesc >> 2) & 0x3C;
    const std::uint32_t offset = static_cast<std::uint32_t>(vertexDesc >> 22) & 0x3C;
    std::uint8_t* const data = dynamicData;
    WriteUnitFloats1019090(data + offset, stride, &a_colors->r, sizeof(LineColor1571670), vertexCount, 0.0f, 1.0f, nullptr);
    WriteUnitFloats1019090(data + offset + 1, stride, &a_colors->g, sizeof(LineColor1571670), vertexCount, 0.0f, 1.0f, nullptr);
    WriteUnitFloats1019090(data + offset + 2, stride, &a_colors->b, sizeof(LineColor1571670), vertexCount, 0.0f, 1.0f, nullptr);
    WriteUnitFloats1019090(data + offset + 3, stride, &a_colors->a, sizeof(LineColor1571670), vertexCount, 0.0f, 1.0f, nullptr);
}
