// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; the pinned image listing).
// Code origin: from the pinned image listing; the body follows the merged CombatPathingRequest_8e4ee0.cpp, whose header declares the base class.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestMultiGoal: EXE_RTTI STANDIN; a partial view, a second one beside the merged deleting destructor unit because the base here is the one of CombatPathingRequest_8e4ee0.h
// CombatPathingRequestMultiGoal::CopyTo: SYMBOLS(tesv-2013-map); the symbols give the base class a member of this name, and that it is this virtual slot, 0x2, is a guess
// GoalList8e6ab0, GoalList8e6ab0::CopyTo, GoalList8e6ab0::unk00, unk118, a_dest: GUESS(low) STANDIN; only the first word of the member is declared
// CombatPathingRequest: from CombatPathingRequest_8e4ee0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathingRequest_8e4ee0.h"

// Presumably the goals of the request.
class GoalList8e6ab0
{
public:
    void CopyTo(GoalList8e6ab0& a_dest) const;  // callee at 0x8e6ab0, not compared here

    std::uint64_t unk00;  // 00
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    void CopyTo(CombatPathingRequestMultiGoal* a_dest);  // compared: 0x8e5a10

    GoalList8e6ab0 unk118;  // 118
};
static_assert(offsetof(CombatPathingRequestMultiGoal, unk118) == 0x118, "CombatPathingRequestMultiGoal::unk118 offset");
