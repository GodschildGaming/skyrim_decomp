// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:158
// Adapted bodies: the inline geometry destructor of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSProceduralGeometry, Geometry, Clear, Lightning, Instance, Segments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// unk00: GUESS(low) STANDIN
// Adapted bodies: ~Geometry is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_9_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:364
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

namespace BSProceduralGeometry
{
// The shape data of a generated geometry.
class Geometry
{
public:
    ~Geometry() { Clear(); }

    void Clear();  // callee at 0x10054a0

    std::uint8_t unk00[0x40];  // 00
};

namespace Lightning
{
// One lightning bolt: its shape and the segments it is made of.
class Instance : public Geometry
{
public:
    ~Instance();

    BSTArray<void*> Segments;  // 40
};
static_assert(offsetof(Instance, Segments) == 0x40, "Instance::Segments offset");
}
}
