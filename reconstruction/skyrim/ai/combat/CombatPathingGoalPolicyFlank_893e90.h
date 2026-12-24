// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyFlank: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatFlankTarget: GUESS(low) STANDIN
// position, step, SaveGame, LoadGame, IsGoal, GetGoalPosition, flankTarget, Init, GetHeuristic, GetCost, GetStep, GetNodeID, search, unk*: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyFindTargetLocation.h"

// The side a flanking path goes round, as far as the policies use it.
class CombatFlankTarget : public CombatObject
{
public:
    std::uint8_t unk10[0x24];  // 10
    NiPoint3 position;         // 34
    std::uint8_t unk40[0x18];  // 40
    std::uint32_t step;        // 58
};

// Goes to a place near the target by way of one of its sides. Its implicit copy assignment is at 0x89c9f0.
class CombatPathingGoalPolicyFlank : public CombatPathingGoalPolicyFindTargetLocation
{
public:
    static unsigned int GetClassType();  // callee at 0x89d8a0

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        CombatPathingGoalPolicyFindTargetLocation::SaveGame(a_buffer);
        a_buffer->SaveObject(flankTarget.get());
    }

    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        CombatPathingGoalPolicyFindTargetLocation::LoadGame(a_buffer);
        flankTarget = static_cast<CombatFlankTarget*>(a_buffer->LoadObject());
    }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    // The flanking position when there is one, else the target location policy's. Original quirk: the test is on the
    // inherited target, not on flankTarget, which is read without a test of its own.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        if (unk20.get() && flankTarget->position != g_invalidPosition) {
            a_position = flankTarget->position;
            return true;
        }
        return CombatPathingGoalPolicyFindTargetLocation::GetGoalPosition(a_position);
    }

    NiPointer<CombatFlankTarget> flankTarget;  // 30
};
static_assert(sizeof(CombatPathingGoalPolicyFlank) == 0x38, "CombatPathingGoalPolicyFlank size");

// Goes far enough past one side of a line.
class CombatPathingGoalPolicyFlankDistant : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x89d930

    void Init(CombatNavmeshSearch* a_search);
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x89b620

    // Loads what it keeps.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadValue(unk00);
        a_buffer->LoadValue(unk0C);
        a_buffer->LoadValue(unk18);
    }

    // Any place past the line will do.
    float GetHeuristic(const BSFastNavmeshTriLocation&) const { return 0.0f; }

    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search);

    bool GetGoalPosition(NiPoint3& a_position) const;

    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
    float unk18;     // 18
};
static_assert(sizeof(CombatPathingGoalPolicyFlankDistant) == 0x1C, "CombatPathingGoalPolicyFlankDistant size");

// What a search costs on the way when it has to go round the target.
class CombatPathingSearchPolicyFlank : public CombatPathingSearchPolicyStandard
{
public:
    static unsigned int GetClassType();  // callee at 0x89d9c0

    CombatPathingSearchPolicyFlank(const CombatPathingSearchPolicyFlank& a_other);             // callee at 0x89c4b0
    CombatPathingSearchPolicyFlank& operator=(const CombatPathingSearchPolicyFlank& a_other);  // callee at 0x89b4b0

    // Saves what it keeps.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        CombatPathingSearchPolicyStandard::SaveGame(a_buffer);
        a_buffer->SaveObject(unk10.get());
        a_buffer->SaveObject(flankTarget.get());
    }

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x89b400

    float GetCost(const BSFastNavmeshTriLocation& a_from, const BSFastNavmeshTriLocation& a_to) const;  // callee at 0x89af30

    // Which step of the way round the search is at.
    std::uint32_t GetStep() const
    {
        const NavmeshNode* node = search->currentNode;
        return node ? static_cast<std::uint32_t>(node->id) & 0xF : flankTarget->step;
    }

    // The number a search gives the node at a location: the place and the step, since a triangle can be passed on several steps.
    std::uint32_t GetNodeID(const BSFastNavmeshTriLocation& a_location) const
    {
        const std::uint32_t step = GetStep();
        return (static_cast<std::int32_t>(a_location.position.x) << 14 | (static_cast<std::int32_t>(a_location.position.y) & 0x3FFF)) << 4 | step;
    }

    NiPointer<CombatObject> unk10;             // 10
    NiPointer<CombatFlankTarget> flankTarget;  // 18
    BSTHashTable unk20;                        // 20
    CombatNavmeshSearch* search;               // 50
};
static_assert(sizeof(CombatPathingSearchPolicyFlank) == 0x58, "CombatPathingSearchPolicyFlank size");
