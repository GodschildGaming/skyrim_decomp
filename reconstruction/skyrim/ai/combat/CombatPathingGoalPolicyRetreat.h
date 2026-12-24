// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyFindHideCover: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// GetHeuristic, IsGoal, GetGoalPosition, Init, search, SaveGame, LoadGame, Finish, coverSearch, unk*: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyFindCover.h"

// Gets away from a point.
class CombatPathingGoalPolicyRetreat : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x889a80

    CombatPathingGoalPolicyRetreat() : unk00(g_invalidPosition), unk0C(0.0f) {}

    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const;                     // callee at 0x8ee680
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search) const;  // callee at 0x8ee630

    bool GetGoalPosition(NiPoint3& a_position) const;

    NiPoint3 unk00;  // 00
    float unk0C;     // 0C
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

// The retreat of a fleeing actor. Guess from the name alone: its goal test is not reconstructed here.
class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    static unsigned int GetClassType();  // callee at 0x8a7dd0

    CombatPathingGoalPolicyFlee() : search(nullptr) {}

    // Readies the policy for a search.
    void Init(CombatNavmeshSearch* a_search) { search = a_search; }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    CombatNavmeshSearch* search;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");

// Goes to cover to hide. Guess from the name alone: its goal test is not reconstructed here.
class CombatPathingGoalPolicyFindHideCover : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8a7d40

    void SaveGame(BGSSaveGameBuffer* a_buffer);
    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer) { coverSearch = static_cast<CombatCoverSearch*>(a_buffer->LoadObject()); }

    // How far inside the search circle a location is.
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const
    {
        float depth = 0.0f;
        const float distance = (a_location.position - coverSearch->center).SqrLength();
        if (distance < coverSearch->radius * coverSearch->radius) {
            depth = coverSearch->radius - sqrtf(distance);
        }
        return depth;
    }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    bool GetGoalPosition(NiPoint3& a_position) const;

    void Finish();

    NiPointer<CombatCoverSearch> coverSearch;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindHideCover) == 0x08, "CombatPathingGoalPolicyFindHideCover size");
