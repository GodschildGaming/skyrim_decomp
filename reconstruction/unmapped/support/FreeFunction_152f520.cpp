// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_9_f4.cpp:99
// 0x152f520 InitLensFlare152f520
// CI hash: 0x152f520 ?InitLensFlare152f520@@YAXXZ
// Adapted bodies: InitLensFlare152f520 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_152f520.h"

namespace
{
// The allocation context of the quad.
constexpr std::uint32_t kLensFlareContext = 0x21;
}

// Builds a quad that covers the whole screen, from -1 to 1 along both axes, out of two triangles.
void InitLensFlare152f520()
{
    AutoMemContext context(kLensFlareContext);

    QuadPoint152f520 points[4] = {
        { -1.0f, 1.0f, 0.0f },
        { 1.0f, 1.0f, 0.0f },
        { 1.0f, -1.0f, 0.0f },
        { -1.0f, -1.0f, 0.0f },
    };
    QuadTexCoord152f520 texCoords[4] = {
        { 0.0f, 0.0f },
        { 1.0f, 0.0f },
        { 1.0f, 1.0f },
        { 0.0f, 1.0f },
    };
    std::uint16_t indices[6] = { 0, 1, 2, 0, 2, 3 };
    g_lensFlareQuad_3435c68 = CreateTriShape(2, indices, 4, points, texCoords, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr,
        nullptr, nullptr, nullptr, nullptr);
}
