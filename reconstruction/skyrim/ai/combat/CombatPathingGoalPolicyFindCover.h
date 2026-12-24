// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFindCover: EXE_RTTI
// CombatCoverSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// radius, center, SaveGame, LoadGame, GetHeuristic, IsGoal, GetGoalPosition, Finish, coverSearch, unk*: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"

// Looks for cover inside a circle.
class CombatCoverSearch : public CombatObject
{
public:
    std::uint8_t unk10[0x14];  // 10
    float radius;              // 24
    std::uint8_t unk28[0x10];  // 28
    NiPoint3 center;           // 38
};

// Goes to cover to fight from.
class CombatPathingGoalPolicyFindCover : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8d71e0

    void SaveGame(BGSSaveGameBuffer* a_buffer);
    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer) { coverSearch = static_cast<CombatCoverSearch*>(a_buffer->LoadObject()); }

    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const;  // callee at 0x8d72c0

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    bool GetGoalPosition(NiPoint3& a_position) const;

    void Finish();

    NiPointer<CombatCoverSearch> coverSearch;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindCover) == 0x08, "CombatPathingGoalPolicyFindCover size");
