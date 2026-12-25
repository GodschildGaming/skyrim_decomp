// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; through hkBool.h, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entryab4e20, Entryab4e20::unk00, Entryab4e20::unk08, Entryab4e20::unk10, Entryab4e20::unk14, operator==, Functionab4e20, a_left, a_right: GUESS(low) STANDIN; what an entry stands for is not known
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkBool.h"

struct Entryab4e20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Entryab4e20) == 0x18, "the distance between two entries");

// Two entries are equal when their first three fields are.
inline bool operator==(const Entryab4e20& a_left, const Entryab4e20& a_right)
{
    return a_left.unk00 == a_right.unk00 && a_left.unk08 == a_right.unk08 && a_left.unk10 == a_right.unk10;
}

hkBool Functionab4e20(const hkArray<Entryab4e20>& a_left, const hkArray<Entryab4e20>& a_right);
