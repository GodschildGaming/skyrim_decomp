// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and similar sibling bodies through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingSearchPolicyFlank_89c980: EXE_RTTI STANDIN; CombatPathingSearchPolicyFlank, whose destructor the merged class CombatNavmeshSearchT_896c40.h names at this address, under a name of its own because the merged class has no members
// Part89c6b0, Part89c6b0::unk00: GUESS(low) STANDIN
// CombatPathingSearchPolicyFlank_89c980::unk00, CombatPathingSearchPolicyFlank_89c980::object10, CombatPathingSearchPolicyFlank_89c980::object18, CombatPathingSearchPolicyFlank_89c980::unk20, CombatPathingSearchPolicyFlank_89c980::part28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// A member destroyed out of line; its members are not declared.
class Part89c6b0
{
public:
    ~Part89c6b0();  // callee at 0x89c6b0

    std::uint64_t unk00[6];  // 00
};

// The search policy of a flanking path. The merged CombatPathingSearchPolicyFlank lacks the members it destroys.
class CombatPathingSearchPolicyFlank_89c980
{
public:
    ~CombatPathingSearchPolicyFlank_89c980();

    std::uint64_t          unk00[2];  // 00
    NiPointer<NiRefObject> object10;  // 10
    NiPointer<NiRefObject> object18;  // 18
    std::uint64_t          unk20;     // 20
    Part89c6b0             part28;    // 28
};
static_assert(offsetof(CombatPathingSearchPolicyFlank_89c980, object10) == 0x10, "object10 offset");
static_assert(offsetof(CombatPathingSearchPolicyFlank_89c980, part28) == 0x28, "part28 offset");
static_assert(sizeof(CombatPathingSearchPolicyFlank_89c980) == 0x58, "it ends the 0x278 bytes of its search from 220 on");
