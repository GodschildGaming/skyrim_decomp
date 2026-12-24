// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_88c2d0, CombatPathingSearchPolicyStandard: EXE_RTTI; the search class, with a suffix because other units have partial views of it
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFlankDistant, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicySearch: EXE_RTTI
// PathSearch_88c2d0, Prepare, Run, BuildPath, Advance, goalPolicy, points, links, bestNode, state, a_points, a_links, a_acceptPartial, a_last: GUESS(low)
// GoalPolicy_88c2d0, CanStart, IsStillValid, acceptPartial, unk0BAhigh, a_search: GUESS(low)
// PathArray_88c2d0, entries, SearchState_88c2d0, kDone, kFailed: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low); virtual slots with unknown purposes
// unk00, unk08, unk10, unk18, unk008, unk0B8, unk010, unk1B0, unk1D8: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class PathSearch_88c2d0;

// What the search is for: when it can start, and when its result has become useless.
class GoalPolicy_88c2d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool CanStart(PathSearch_88c2d0* a_search);      // 08
    virtual bool IsStillValid(PathSearch_88c2d0* a_search);  // 09

    std::uint64_t unk008;             // 08
    std::uint64_t unk010[21];         // 10
    std::uint16_t unk0B8;             // B8
    std::uint8_t  acceptPartial : 1;  // BA
    std::uint8_t  unk0BAhigh : 7;     // BA
};

// The points of a path, or the links between them.
struct PathArray_88c2d0
{
    void*         entries;  // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
};

enum class SearchState_88c2d0 : std::uint32_t
{
    kDone = 1,
    kFailed = 2
};

// Partial view of PathSearch_88c2d0: the goal, the path that is built, the best node and the state.
class PathSearch_88c2d0
{
public:
    virtual ~PathSearch_88c2d0();

    void Prepare();                                                                              // callee at 0x8E1FF0
    bool Run(PathArray_88c2d0* a_points, PathArray_88c2d0* a_links, bool a_acceptPartial);       // callee at 0x4E8BD0
    void BuildPath(void* a_last, PathArray_88c2d0* a_points, PathArray_88c2d0* a_links);         // callee at 0x4E8990

    std::uint64_t      unk008;      // 008
    std::uint64_t      unk010[43];  // 010
    GoalPolicy_88c2d0* goalPolicy;  // 168
    PathArray_88c2d0   points;      // 170
    PathArray_88c2d0   links;       // 190
    std::uint64_t      unk1B0[4];   // 1B0
    void*              bestNode;    // 1D0
    std::uint64_t      unk1D8;      // 1D8
    SearchState_88c2d0 state;       // 1E0
};
static_assert(offsetof(PathSearch_88c2d0, goalPolicy) == 0x168, "goalPolicy offset");
static_assert(offsetof(PathSearch_88c2d0, state) == 0x1E0, "state offset");

// A search of the navmesh for one kind of goal.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT_88c2d0 : public PathSearch_88c2d0
{
public:
    bool Advance();
};

// Searches unless an earlier search failed. Returns whether there is a path that is still of use.
template <class GoalPolicy, class SearchPolicy>
bool CombatNavmeshSearchT_88c2d0<GoalPolicy, SearchPolicy>::Advance()
{
    if (state != SearchState_88c2d0::kFailed) {
        bool found = false;
        Prepare();
        if (goalPolicy->CanStart(this)) {
            found = Run(&points, &links, goalPolicy->acceptPartial);
            // the goal is out of reach: take the path that comes nearest
            if (!found && bestNode) {
                BuildPath(bestNode, &points, &links);
                found = true;
            }
        }
        state = found ? SearchState_88c2d0::kDone : SearchState_88c2d0::kFailed;
    }
    if (!goalPolicy->IsStillValid(this)) {
        state = SearchState_88c2d0::kFailed;
    }
    return state != SearchState_88c2d0::kFailed;
}

class CombatPathingSearchPolicyStandard;
class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicySearchWander;
class CombatPathingGoalPolicySearch;
