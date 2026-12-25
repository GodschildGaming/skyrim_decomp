// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:10
// Adapted bodies: none.
// NiPosKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_Pos: GUESS(low) STANDIN; as in the accepted NiFloatKey_f6eb80.h
#pragma once

#include "gamebryo/nianimation/NiFloatKey_f6ecb0.h"

class NiPosKey : public NiAnimationKey
{
public:
    NiPoint3 m_Pos;  // 04
};
static_assert(sizeof(NiPosKey) == 0x10, "NiPosKey size");
