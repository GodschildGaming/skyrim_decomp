// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyLocation: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// GetHeuristic, IsGoal, GetGoalPosition, location: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"

// Goes to one location.
class CombatPathingGoalPolicyLocation : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8e7b40

    // The least it can still cost to get from a location to the goal.
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const { return GetDistance(a_location.position, location.position); }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search) const;

    // Where the path should end.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        a_position = location.position;
        return true;
    }

    BSFastNavmeshTriLocation location;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyLocation) == 0x20, "CombatPathingGoalPolicyLocation size");
