// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling; the constants come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_9_f4.cpp:70
// InitLensFlare152f520: GUESS(low) STANDIN; follows the sibling's name of the same function
// CreateTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_lensFlareQuad_3435c68, kLensFlareContext, QuadShape152f520, QuadPoint152f520, QuadTexCoord152f520, x, y, z, u, v: GUESS(low) STANDIN
// a_triangleCount, a_indices, a_vertexCount, a_points, a_texCoords, a_unk05, a_unk06, a_unk07, a_unk08, a_unk09, a_unk10, a_unk11, a_unk12, a_unk13, a_unk14: GUESS(low)
// AutoMemContext, NiPointer, NiRefObject: declared in the included headers
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPointer.h"

// A corner position.
struct QuadPoint152f520
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A texture position.
struct QuadTexCoord152f520
{
    float u;  // 00
    float v;  // 04
};

// The shape of triangles that the engine builds from the arrays; only its reference count is used here.
class QuadShape152f520 : public NiRefObject
{
};

// Builds a shape from arrays of indices and vertex data; a null array leaves that kind of data out.
QuadShape152f520* CreateTriShape(std::uint32_t a_triangleCount, const std::uint16_t* a_indices, std::uint32_t a_vertexCount,
    const QuadPoint152f520* a_points, const QuadTexCoord152f520* a_texCoords, const void* a_unk05, const void* a_unk06,
    const void* a_unk07, const void* a_unk08, const void* a_unk09, const void* a_unk10, const void* a_unk11, const void* a_unk12,
    const void* a_unk13, const void* a_unk14);  // callee at 0x1017bb0

// The quad that the lens flare is drawn on.
extern NiPointer<QuadShape152f520> g_lensFlareQuad_3435c68;  // data at 0x3435c68

// Creates the lens flare quad.
void InitLensFlare152f520();
