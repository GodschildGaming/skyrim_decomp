// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/Globals_c9a310.h and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpGskfAgent: EXE_RTTI STANDIN; partial view, the classes between it and hkpCollisionAgent are left out
// Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, a_id, unk18, unk40, kNoId, i: GUESS(low)
// hkpCollisionAgent: from bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there
// S_00dad640_Set, count, entries, id: from bshavok/Globals_c9a310.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/Globals_c9a310.h"
#include "../../bshavok/hkpSymmetricAgentLinearCast_c7bc10.h"

// The id of an entry that has not been given one yet.
constexpr std::uint16_t kNoId = 0xFFFF;

class hkpGskfAgent : public hkpCollisionAgent
{
public:
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    // Gives a_id to the first entry of the set that has no id yet; does nothing when every entry has one.
    virtual void Unk_0C(std::uint16_t a_id);  // 0C, compared: 0xcc36a0

    std::uint64_t  unk18[5];  // 18, only keeps the offsets
    S_00dad640_Set unk40;     // 40
};
static_assert(offsetof(hkpGskfAgent, unk40) == 0x40, "hkpGskfAgent::unk40 offset");
