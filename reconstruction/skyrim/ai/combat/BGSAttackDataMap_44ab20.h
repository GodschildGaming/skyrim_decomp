// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:809
// BGSAttackDataMap, GetBestAttackData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackTable44ab20, AttackDataMap, unk10, a_attackData: GUESS(low) STANDIN
// BGSAttackData, HeldValue436e90, BSTScatterTable436e90, NiRefObject: declared in bscore/BSTScatterTable436e90.h and gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTScatterTable436e90.h"

using AttackTable44ab20 = BSTScatterTable436e90<HeldValue436e90<BGSAttackData>>;

// The attacks of a race, found by the name of their event.
class BGSAttackDataMap : public NiRefObject
{
public:
    bool GetBestAttackData(HeldValue436e90<BGSAttackData>& a_attackData) const;

    std::uint64_t     unk10;          // 10
    AttackTable44ab20 AttackDataMap;  // 18
};
static_assert(offsetof(BGSAttackDataMap, AttackDataMap) == 0x18, "AttackDataMap offset");
