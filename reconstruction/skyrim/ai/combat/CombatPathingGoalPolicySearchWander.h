// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicySearchWander: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// g_wanderRadius, SaveGame, LoadGame, GetHeuristic, IsGoal, GetGoalPosition, handle, group, position, search, unk*: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicySearch.h"

// How far a wandering search has to come from its start.
extern float g_wanderRadius;  // 0x20a3b80

// Wanders about while a target is lost.
class CombatPathingGoalPolicySearchWander : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8cfb00

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveHandle(handle, 0);
        a_buffer->SaveValue(position);
    }

    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadHandle(handle);
        a_buffer->LoadValue(position);
    }

    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const;

    // A location far enough from the start is a goal when its triangle has an entry or there is no table, and a fallback otherwise.
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch*)
    {
        GoalTest test = GoalTest::kNo;
        if (!IsWithin(a_location.position, search->request->startPosition, g_wanderRadius)) {
            if (!unk20.get() || unk20->GetValue(a_location) != SearchedTriangles::kNoEntry) {
                test = GoalTest::kGoal;
            } else {
                test = GoalTest::kFallback;
            }
        }
        return test;
    }

    bool GetGoalPosition(NiPoint3& a_position) const;

    ObjectRefHandle handle;                    // 00
    BSTSmartPointer<CombatGroupView> group;    // 08
    NiPoint3 position;                         // 10
    BSTSmartPointer<SearchedTriangles> unk20;  // 20
    CombatNavmeshSearch* search;               // 28
};
static_assert(sizeof(CombatPathingGoalPolicySearchWander) == 0x30, "CombatPathingGoalPolicySearchWander size");
