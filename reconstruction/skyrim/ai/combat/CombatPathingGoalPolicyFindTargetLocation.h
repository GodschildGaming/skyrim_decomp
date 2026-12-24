// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFindTargetLocation: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// IsGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTargetLocations: GUESS(low) STANDIN
// Node, position, nodes, index, SaveGame, LoadGame, GetGoalPosition, search, unk*: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyStandard.h"

// A list of places a target can be attacked from, as far as the policies use it.
class CombatTargetLocations : public CombatObject
{
public:
    // One place of the list.
    struct Node
    {
        std::uint8_t unk00[0x14];  // 00
        NiPoint3 position;         // 14
    };

    std::uint8_t unk10[0x20];  // 10
    Node* nodes;               // 30
    std::uint8_t unk38[0x34];  // 38
    std::uint32_t index;       // 6C
};

// Goes to a place near the target.
class CombatPathingGoalPolicyFindTargetLocation : public CombatPathingGoalPolicyStandard
{
public:
    static unsigned int GetClassType();  // callee at 0x8610a0

    CombatPathingGoalPolicyFindTargetLocation& operator=(const CombatPathingGoalPolicyFindTargetLocation& a_other);  // callee at 0x860ba0

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x85d1f0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x85d210

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search) const;  // callee at 0x85d150

    // The chosen place, or the location when there is no list.
    bool GetGoalPosition(NiPoint3& a_position) const;  // callee at 0x85d190

    NiPointer<CombatTargetLocations> unk20;  // 20
    CombatNavmeshSearch* search;             // 28
};
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation) == 0x30, "CombatPathingGoalPolicyFindTargetLocation size");
