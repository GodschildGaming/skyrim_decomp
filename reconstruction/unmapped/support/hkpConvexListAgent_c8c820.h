// Source exposure: mixed (the pinned image listing and its run-time type information; a name of a sibling decompilation, as repository unit 0xc9a310 gives it; names from bshavok/Globals_c9a310.h, bshavok/hkpSymmetricAgentLinearCast_c7bc10.h and unmapped/support/Objc7f480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpConvexListAgent_c8c820: GUESS(low) EXE_RTTI STANDIN; partial view of hkpConvexListAgent (bshavok/hkpSymmetricAgentLinearCast_c7bc10.h), which has there neither slot 07 nor the members after contactManager; that Functionc8c9b0 is one of its functions is a guess
// Unk_07, Functionc8c9b0, a_owner, unk18, unk40Set, unk40Track, unk4C, unk90, unk98: GUESS(low)
// ReleaseAllEntries, set, target, arg: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as repository unit 0xc9a310 names them
// hkpConvexListAgent, contactManager: from bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there
// S_00dad640_Set, S_00dad640_Target, unk0, unk1, count, unk3: from bshavok/Globals_c9a310.h, labelled there
// Calleec9cbf0, Member0_c7f480: from unmapped/support/Objc7f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/Globals_c9a310.h"
#include "../../bshavok/hkpSymmetricAgentLinearCast_c7bc10.h"
#include "Objc7f480.h"

// Releases the entries of set that have an id through target, then empties set. Defined in repository unit 0xc9a310, whose
// header lacks it.
void ReleaseAllEntries(S_00dad640_Set* set, S_00dad640_Target* target, void* arg);

class hkpConvexListAgent_c8c820 : public hkpConvexListAgent
{
public:
    // guess: gives up what the agent keeps about its contacts, then deletes the agent. While unk98 is set, that is the set, whose
    // entries are released through the contact manager; otherwise it is the track, which goes to Calleec9cbf0.
    virtual void Unk_07(void* a_owner);  // 07, compared: 0xc8c820
    // guess: goes over from the track to the set. Hands the track to Calleec9cbf0, empties the set and sets unk98.
    void Functionc8c9b0(void* a_owner);  // compared: 0xc8c9b0

    std::uint64_t unk18[5];  // 18, only keeps the offsets
    union  // The two share their storage; unk98 says which one is in use.
    {
        S_00dad640_Set unk40Set;    // 40
        Member0_c7f480 unk40Track;  // 40
    };
    std::uint32_t unk4C[17];  // 4C, only keeps the offsets
    void*         unk90;      // 90
    std::uint8_t  unk98;      // 98
};
static_assert(offsetof(hkpConvexListAgent_c8c820, unk40Set) == 0x40, "hkpConvexListAgent_c8c820::unk40Set offset");
static_assert(offsetof(hkpConvexListAgent_c8c820, unk90) == 0x90, "hkpConvexListAgent_c8c820::unk90 offset");
static_assert(offsetof(hkpConvexListAgent_c8c820, unk98) == 0x98, "hkpConvexListAgent_c8c820::unk98 offset");
