// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT, CombatNavmeshSearch, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyRetreat: EXE_RTTI
// CombatPathingGoalPolicyFindTargetLocation::IsGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchT_896bd0, CombatNavmeshSearch_896bd0, Owner_896bd0, CombatPathingGoalPolicyFindTargetLocation_896bd0, CombatPathingGoalPolicyFlank_896bd0, CombatPathingGoalPolicyRetreat_896bd0, CombatPathingGoalPolicyFlee_896bd0, CombatPathingGoalPolicyRetreat_896bd0::IsGoal, CombatPathingGoalPolicyFlank_896bd0::IsGoal, CombatPathingGoalPolicyFlee_896bd0::IsGoal, CombatNavmeshSearch_896bd0::IsGoal, CombatNavmeshSearchT_896bd0::IsGoal, HasFlag9, HasFlag4, GetTriangle, SearchNode_896bd0, TriLocation_896bd0, Navmesh_896bd0, Triangle_896bd0, Record_896bd0, State_896bd0, Request_896bd0, Actor_896bd0, ActorData_896bd0, Slot01, unk00, unk08, unk10, unk120, unk20, unk28, unk30, unk40, unk58, unk68: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

struct Triangle_896bd0
{
    bool HasFlag9() const { return ((flags >> 9) & 1) != 0; }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C
};
static_assert(sizeof(Triangle_896bd0) == 0x10, "Triangle_896bd0 size");

struct Navmesh_896bd0
{
    std::uint8_t     unk00[0x28];  // 00
    Triangle_896bd0* triangles;    // 28
};

// A triangle of a navmesh.
struct TriLocation_896bd0
{
    const Triangle_896bd0& GetTriangle() const { return navmesh->triangles[index]; }

    Navmesh_896bd0* navmesh;  // 00
    std::uint16_t   index;    // 08
};

struct SearchNode_896bd0
{
    std::uint64_t      unk00;     // 00
    TriLocation_896bd0 location;  // 08
};

// The search every goal policy is mixed into; only the size and the compared slot matter here.
class CombatNavmeshSearch_896bd0
{
public:
    virtual ~CombatNavmeshSearch_896bd0();                          // 00
    virtual void Slot01();                                          // 01
    virtual bool IsGoal(const SearchNode_896bd0& a_node) const = 0;  // 02

    std::uint8_t unk08[0x1E0];  // 08
};
static_assert(sizeof(CombatNavmeshSearch_896bd0) == 0x1E8, "CombatNavmeshSearch size");

struct Record_896bd0
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t unk68;        // 68
};

struct State_896bd0
{
    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t unk40;        // 40
};

struct Owner_896bd0
{
    std::uint8_t  unk00[0x120];  // 00
    State_896bd0* unk120;        // 120
};

struct Request_896bd0
{
    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t unk58;        // 58
};

class CombatPathingGoalPolicyFindTargetLocation_896bd0
{
public:
    virtual ~CombatPathingGoalPolicyFindTargetLocation_896bd0();

    bool IsGoal(const TriLocation_896bd0& a_location) const;  // callee at 0x85d150

    std::uint8_t unk08[0x18];  // 08
};

class CombatPathingGoalPolicyFlank_896bd0 : public CombatPathingGoalPolicyFindTargetLocation_896bd0
{
public:
    std::uint32_t IsGoal(const TriLocation_896bd0& a_location) const
    {
        std::uint32_t goal;
        if (unk20) {
            goal = unk20->unk68 == 3 ? 1 : 0;
        } else {
            goal = CombatPathingGoalPolicyFindTargetLocation_896bd0::IsGoal(a_location) ? 1 : 0;
        }
        if (goal == 1) {
            unk30->unk58 = unk28->unk120->unk40 & 0xF;
        }
        return goal;
    }

    Record_896bd0*  unk20;  // 20
    Owner_896bd0*   unk28;  // 28
    Request_896bd0* unk30;  // 30
};

struct ActorData_896bd0
{
    bool HasFlag4() const { return ((flags >> 4) & 1) != 0; }

    std::uint8_t  unk00[0xD0];  // 00
    std::uint32_t flags;        // D0
};

struct Actor_896bd0
{
    std::uint8_t      unk00[0x168];  // 00
    ActorData_896bd0* data;          // 168
};

class CombatPathingGoalPolicyRetreat_896bd0
{
public:
    virtual ~CombatPathingGoalPolicyRetreat_896bd0();

    bool IsGoal(const TriLocation_896bd0& a_location) const;  // callee at 0x8ee630

    std::uint64_t unk08;  // 08
    Actor_896bd0* unk10;  // 10
};

class CombatPathingGoalPolicyFlee_896bd0 : public CombatPathingGoalPolicyRetreat_896bd0
{
public:
    // A retreat goal, unless the triangle has flag bit 9 and the actor's data has flag bit 4.
    std::uint32_t IsGoal(const TriLocation_896bd0& a_location) const
    {
        std::uint32_t goal = 0;
        if (CombatPathingGoalPolicyRetreat_896bd0::IsGoal(a_location)) {
            if (!a_location.GetTriangle().HasFlag9() || !unk10->data->HasFlag4()) {
                goal = 1;
            }
        }
        return goal;
    }
};

// The merged CombatNavmeshSearchT specialisations stop at the destructor; the search policy, a second parameter of
// the image's template, is not used here.
template <class GoalPolicy>
class CombatNavmeshSearchT_896bd0 : public CombatNavmeshSearch_896bd0, public GoalPolicy
{
public:
    // Asks the goal policy about the location of a search node.
    bool IsGoal(const SearchNode_896bd0& a_node) const override { return GoalPolicy::IsGoal(a_node.location) != 0; }
};
