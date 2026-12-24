// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// CombatNavmeshSearchT, CombatPathingSearchPolicyStandard, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyStandard, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyLocation: EXE_RTTI
// AddStart, AddNode, SearchNode85d460, NavmeshInfo85d460, GetMeshId, PathLocation85d460, info, triangle, position, GetKey, Point85d460, x, y, z, Length, firstNode, goal: GUESS(low)
// Unk00, unk000, unk130, unk0A, unk0C: GUESS(low); named by slot or offset, purposes unknown
// hkbTimerModifierInternalState, Func4: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include <cmath>
#include <cstdint>

struct Point85d460
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The length of a vector.
inline float Length(const Point85d460& a_vector)
{
    return sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
}

// Only this virtual function is known. No data members: partial view of NavmeshInfo85d460.
class NavmeshInfo85d460
{
public:
    virtual void          Unk00();
    virtual std::uint32_t GetMeshId();  // 01
};

struct PathLocation85d460
{
    // The mesh and the triangle in one number.
    std::uint32_t GetKey() const { return (info->GetMeshId() << 16) | triangle; }

    NavmeshInfo85d460* info;      // 00
    std::uint16_t      triangle;  // 08
    std::uint16_t      unk0A;     // 0A
    std::uint32_t      unk0C;     // 0C
    Point85d460        position;  // 10
};

struct SearchNode85d460;

class CombatPathingSearchPolicyStandard;
class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyStandard;
class CombatPathingGoalPolicyReturnToCombatArea;
class CombatPathingGoalPolicySearchWander;
class CombatPathingGoalPolicyLocation;

// Partial view of CombatNavmeshSearchT: only the members this function uses.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT
{
public:
    // Adds the start of the search; the first one added is remembered.
    void AddStart(const PathLocation85d460* a_location, float a_cost)
    {
        const std::uint32_t key = a_location->GetKey();
        Point85d460 toGoal;
        toGoal.x = a_location->position.x - goal.x;
        toGoal.y = a_location->position.y - goal.y;
        toGoal.z = a_location->position.z - goal.z;
        SearchNode85d460* const node = AddNode(key, a_location, a_cost, Length(toGoal));
        if (!firstNode) {
            firstNode = node;
        }
    }

    // callee at 0x4E9880
    SearchNode85d460* AddNode(std::uint32_t a_key, const PathLocation85d460* a_location, float a_cost, float a_distance);

    std::uint8_t      unk000[0x128];  // 000
    SearchNode85d460* firstNode;      // 128
    std::uint8_t      unk130[0xC8];   // 130
    Point85d460       goal;           // 1F8
};
