// Source exposure: mixed (sibling sources; the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body; layouts and calls checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_6_o2_mbstarray.cpp:8
// StatisticalMorph15a6570, unk10, vertices: GUESS(low) STANDIN
// MorphArray15a64e0, NamedMorph15a64e0, VertexArray15a64e0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "MorphArray15a64e0.h"

// A morph that is stored as the new positions of some vertices.
struct StatisticalMorph15a6570 : NamedMorph15a64e0
{
    StatisticalMorph15a6570() { kind = 1; }

    void* unk10;                  // 10
    VertexArray15a64e0 vertices;  // 18
};
static_assert(sizeof(StatisticalMorph15a6570) == 0x30, "StatisticalMorph15a6570 size");

// Instantiated in the matching .cpp.
extern template void MorphArray15a64e0<StatisticalMorph15a6570>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);
