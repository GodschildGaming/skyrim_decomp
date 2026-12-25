// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_f2.cpp:43
// ShortVert, sX, sY, sZ, RunLengthEncode, IsBlockMoving: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScrapArrayView15a6150, WriteRun: GUESS(low) STANDIN
// BSScrapArray, data: declared in bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// The movement of one vertex, in units of a scale that is stored elsewhere.
struct ShortVert
{
    std::int16_t sX;  // 00
    std::int16_t sY;  // 02
    std::int16_t sZ;  // 04
};
static_assert(sizeof(ShortVert) == 0x6, "ShortVert size");

// A scratch array with access to its elements.
template <class T>
class ScrapArrayView15a6150 : public BSScrapArray<T>
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->data)[a_index]; }
};
static_assert(offsetof(ScrapArrayView15a6150<ShortVert>, data) == 0x8, "data offset");

// Leaves out the blocks of four vertices that hardly move. The remaining vertices are moved to the front of a_vertices, and
// a_codes receives the lengths of the runs: positive for blocks that were kept, negative for blocks that were left out.
void RunLengthEncode(ScrapArrayView15a6150<ShortVert>& a_vertices, std::uint32_t a_count, ScrapArrayView15a6150<std::int8_t>& a_codes,
    std::uint32_t& a_vertexCount, std::uint32_t& a_codeCount, float a_scale);
