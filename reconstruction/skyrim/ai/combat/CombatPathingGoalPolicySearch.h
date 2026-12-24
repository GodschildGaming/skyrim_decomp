// Source exposure: mixed (the listing of the pinned image and its run-time type information; a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicySearch: EXE_RTTI
// GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatGroupView, SearchedTriangles: GUESS(low) STANDIN
// g_searchPointRadius, HashKey, IncRefCount, DecRefCount, refCount, Entry, kNoEntry, navMeshID, firstIndex, next, GetValue, index, values, Find, capacity: GUESS(low)
// sentinel, entries, valueCount, Init, GetHeuristic, IsGoal, GetGoalPosition, handle, group, points, pointCount, position, unk*: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"

// How near a search has to come to one of its points.
extern float g_searchPointRadius;  // 0x20a3b68

// Hashes a 32-bit key.
void HashKey(std::uint32_t& a_hash, std::uint32_t a_key);  // callee at 0xce2570

// The combat group a search is for.
class CombatGroupView
{
public:
    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    std::uint8_t unk00[0x80];  // 00
    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;    // 80
};

// Keeps one signed value for each triangle of the meshes it knows. Guess: how far each one was searched.
class SearchedTriangles
{
public:
    // The value of a triangle that has no entry.
    static constexpr std::int8_t kNoEntry = 0x7F;

    // Where the values of one mesh begin.
    struct Entry
    {
        std::uint32_t navMeshID;   // 00
        std::uint32_t firstIndex;  // 04
        Entry* next;               // 08
    };

    // The value of a triangle; kNoEntry when it has none.
    std::int8_t GetValue(const NavmeshTriangleHandle& a_triangle) const
    {
        return GetValue(a_triangle.navMesh->GetID(), a_triangle.triIndex);
    }

    std::int8_t GetValue(std::uint32_t a_navMeshID, std::uint16_t a_triIndex) const
    {
        std::uint32_t index;
        if (Find(a_navMeshID, index) && index + a_triIndex < valueCount) {
            return values[index + a_triIndex];
        }
        return kNoEntry;
    }

    // Where the values of a mesh begin; false when the mesh is not known.
    bool Find(std::uint32_t a_navMeshID, std::uint32_t& a_firstIndex) const
    {
        std::uint32_t hash;
        HashKey(hash, a_navMeshID);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->navMeshID == a_navMeshID) {
                        a_firstIndex = entry->firstIndex;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t unk10[0x08];  // 10
    Entry* sentinel;           // 18
    std::uint8_t unk20[0x08];  // 20
    Entry* entries;            // 28
    std::int8_t* values;       // 30
    std::uint8_t unk38[0x18];  // 38
    std::uint32_t valueCount;  // 50
    std::uint8_t unk54[0x1C];  // 54
    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;    // 70
    std::uint32_t unk74;       // 74
};

// Searches for a target that was lost.
class CombatPathingGoalPolicySearch : public CombatPathingGoalPolicy
{
public:
    static unsigned int GetClassType();  // callee at 0x8cfa70

    CombatPathingGoalPolicySearch();                                              // callee at 0x8ce5c0
    CombatPathingGoalPolicySearch(const CombatPathingGoalPolicySearch& a_other);  // callee at 0x8ce460

    void Init(CombatNavmeshSearch* a_search);  // callee at 0x8c98c0

    // How far the last known position is, when there is one.
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const
    {
        return position == g_invalidPosition ? 0.0f : GetDistance(a_location.position, position);
    }

    // A location is a goal when the value of its triangle is negative. Near one of the points it is only a fallback.
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch*)
    {
        GoalTest test = GoalTest::kNo;
        if (unk38->GetValue(a_location) < 0) {
            test = GoalTest::kGoal;
            for (std::uint32_t i = 0; i < pointCount; ++i) {
                if (GetSquaredDistance(a_location.position, points[i]) < g_searchPointRadius * g_searchPointRadius) {
                    test = GoalTest::kFallback;
                    break;
                }
            }
        }
        return test;
    }

    bool GetGoalPosition(NiPoint3& a_position) const;

    ObjectRefHandle handle;                    // 00
    BSTSmartPointer<CombatGroupView> group;    // 08
    NiPoint3* points;                          // 10
    std::uint64_t unk18;                       // 18
    std::uint32_t pointCount;                  // 20
    std::uint32_t unk24;                       // 24
    NiPoint3 position;                         // 28
    BSTSmartPointer<SearchedTriangles> unk38;  // 38
};
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x40, "CombatPathingGoalPolicySearch size");
