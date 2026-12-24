// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFindAttackLocation: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// SaveGame, GetHeuristic, IsGoal, GetGoalPosition, center, radius, unk*: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"

// Looks for a place to attack from.
class CombatPathingGoalPolicyFindAttackLocation : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8928e0

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveObject(unk00.get());
        a_buffer->SaveValue(center);
        a_buffer->SaveValue(radius);
    }

    // How far outside the circle a location is.
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const
    {
        const float distance = (a_location.position - center).SqrLength();
        return distance > radius * radius ? sqrtf(distance) - radius : 0.0f;
    }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    bool GetGoalPosition(NiPoint3& a_position) const;

    NiPointer<CombatObject> unk00;  // 00
    NiPoint3 center;                  // 08
    float radius;                     // 14
    BSTHashTable unk18;               // 18
};
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x48, "CombatPathingGoalPolicyFindAttackLocation size");
