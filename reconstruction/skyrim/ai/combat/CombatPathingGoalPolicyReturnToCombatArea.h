// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatArea, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicyExitWater: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// Contains, Init, SaveGame, LoadGame, IsGoal, GetGoalPosition, area, goalPosition, GetHeuristic, Slot*, unk*: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyStandard.h"

// The area a combatant should stay in.
class CombatArea : public CombatObject
{
public:
    virtual void Slot05();                                                    // 05
    virtual bool Contains(const NiPoint3& a_position, float a_margin) const;  // 06
};

// Goes to a location in a combat area, or to any point inside the area.
class CombatPathingGoalPolicyReturnToCombatArea : public CombatPathingGoalPolicyStandard
{
public:
    static unsigned int GetClassType();  // callee at 0x8c22c0

    // Readies the base, then sets a mark in the result of the builder.
    void Init(CombatNavmeshSearch* a_search)
    {
        CombatPathingGoalPolicyStandard::Init(a_search);
        a_search->builder->result->unkA9 = true;
    }

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveObject(area.get());
        a_buffer->SaveValue(goalPosition);
    }

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bd120

    // Whether the path may end at a location.
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search)
    {
        if (area->Contains(a_location.position, 0.0f)) {
            goalPosition = a_location.position;
            return GoalTest::kGoal;
        }
        if (a_location == location) {
            goalPosition = location.position;
            return GoalTest::kGoal;
        }
        return GoalTest::kNo;
    }

    // Where the path should end.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        a_position = goalPosition;
        return true;
    }

    NiPointer<CombatArea> area;  // 20
    NiPoint3 goalPosition;       // 28
};
static_assert(sizeof(CombatPathingGoalPolicyReturnToCombatArea) == 0x38, "CombatPathingGoalPolicyReturnToCombatArea size");

// Leaves the water.
class CombatPathingGoalPolicyExitWater : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8c2230

    // No way to tell how far the shore is.
    float GetHeuristic(const BSFastNavmeshTriLocation&) const { return 0.0f; }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    // Where the path should end.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        a_position = goalPosition;
        return true;
    }

    std::uint64_t unk00;    // 00
    NiPoint3 goalPosition;  // 08
};
static_assert(sizeof(CombatPathingGoalPolicyExitWater) == 0x18, "CombatPathingGoalPolicyExitWater size");
