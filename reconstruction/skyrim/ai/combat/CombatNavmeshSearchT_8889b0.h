// Source exposure: mixed (the executable's run-time type information; 2013 linker map names; the pinned image listing; community declarations through the included merged headers; CrashLogger PDB names in the included BSNavmesh.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyRetreat_8889b0, CombatPathingSearchPolicyStandard_8889b0: EXE_RTTI; the classes CombatPathingGoalPolicyRetreat and CombatPathingSearchPolicyStandard, with an address added
// CombatNavmeshSearchT, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI
// AStarNode, BSNavmesh_8889b0, BSNavmesh_8889b0::GetKey, BSFastNavmeshTriHandle, CombatNavmeshSearchT::AddNode, CombatPathingSearchPolicyStandard_8889b0::CalculateCost, CombatPathingGoalPolicyRetreat_8889b0::GetHeuristic: SYMBOLS(tesv-2013-map)
// BSNavmesh_8889b0::GetID, BSFastNavmeshTriHandle::navMesh, BSFastNavmeshTriHandle::triIndex, BSFastNavmeshTriLocation::x, BSFastNavmeshTriLocation::y, BSFastNavmeshTriLocation::z: GUESS(medium)
// BSFastNavmeshEdgeHandle::edgeIndex, AStarNode::cost, AStarNode::heuristic, AStarNode::location, AStarNode::link, AStarNode::key, AStarNode::parent: GUESS(medium)
// CombatPathingSearchPolicyStandard_8889b0::unk00, CombatPathingSearchPolicyStandard_8889b0::unk08, CombatPathingGoalPolicyRetreat_8889b0::sphere, SearchNode, Callee4e9880, distanceFactor: GUESS(low)
// Adapted bodies: none known.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatNavmeshSearchT_890580.h"
#include "skyrim_shared/pathfinding/BSNavmesh.h"
#include "unmapped/support/FreeFunction_8ee680.h"

struct BSFastNavmeshTriHandle;

// The merged BSNavmesh declares its destructor only among the virtual functions; this adds the next one and GetKey.
class BSNavmesh_8889b0 : public BSNavmesh
{
public:
    // One number for a triangle: the mesh number in the high half, the triangle number in the low half.
    static std::uint32_t GetKey(const BSFastNavmeshTriHandle& triangle);

    virtual std::uint32_t GetID();  // 01
};

// One triangle of a navigation mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh_8889b0* navMesh;  // 00
    std::uint16_t triIndex;     // 08
};

// A point on a triangle.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    float x;  // 10
    float y;  // 14
    float z;  // 18
};
static_assert(offsetof(BSFastNavmeshTriLocation, x) == 0x10, "BSFastNavmeshTriLocation::x offset");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    std::uint32_t edgeIndex;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

inline std::uint32_t BSNavmesh_8889b0::GetKey(const BSFastNavmeshTriHandle& triangle)
{
    return (triangle.navMesh->GetID() << 16) | triangle.triIndex;
}

template <class Location, class Link>
struct AStarNode
{
    float cost;         // 00, from the start of the path to this node
    float heuristic;    // 04, the estimate for the rest of the way
    Location location;  // 08
    Link link;          // 28, the edge crossed to get here
    std::uint64_t key;  // 40
    AStarNode* parent;  // 48
};

using SearchNode = AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>;
static_assert(offsetof(SearchNode, link) == 0x28, "AStarNode::link offset");
static_assert(offsetof(SearchNode, parent) == 0x48, "AStarNode::parent offset");

// A view of CombatPathingSearchPolicyStandard, which unmapped/support/CombatPathT_88bda0.h declares without CalculateCost.
class CombatPathingSearchPolicyStandard_8889b0
{
public:
    // The cost of the way between two points.
    float CalculateCost(const BSFastNavmeshTriLocation& from, const BSFastNavmeshTriLocation& to);  // callee at 0x8e3fc0

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
};

// Its goal is to leave a sphere. A view of CombatPathingGoalPolicyRetreat, which unmapped/support/CombatPathT_88bda0.h
// declares without GetHeuristic.
class CombatPathingGoalPolicyRetreat_8889b0
{
public:
    float GetHeuristic(const BSFastNavmeshTriLocation& location)
    {
        // The merged callee reads only the point of the location, through a view of its own.
        return Function8ee680(&sphere, reinterpret_cast<const Position8ee680*>(&location));
    }

    Sphere8ee680 sphere;  // 00
};

// The function of the A* base class that adds a node, or lowers the cost of the one already stored under the key.
// It returns null when the stored cost is not higher than the new one.
// The merged Obj895420.h and Obj8bde10.h declare it with a 32-bit key and stand-in types,
// but the function stores all 64 bits of the key in the node.
SearchNode* Callee4e9880(CombatNavmeshSearch* search, std::uint64_t key, const BSFastNavmeshTriLocation& location, float cost, float heuristic);  // callee at 0x4e9880

// The merged header specializes this template for one pair of policies; this is the general form.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT : public CombatNavmeshSearch, public GoalPolicy, public SearchPolicy
{
public:
    // Entry 04 of the image's tables. The merged base declares only the destructor, so entries 01 to 03 are missing here.
    virtual SearchNode* AddNode(const BSFastNavmeshTriLocation& location, const BSFastNavmeshEdgeHandle& link, SearchNode* parent, float distanceFactor);
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat_8889b0, CombatPathingSearchPolicyStandard_8889b0>) == 0x208, "the size the deleting destructor frees");

// Adds the place reached from parent over link, and records how it was reached.
template <class GoalPolicy, class SearchPolicy>
SearchNode* CombatNavmeshSearchT<GoalPolicy, SearchPolicy>::AddNode(const BSFastNavmeshTriLocation& location, const BSFastNavmeshEdgeHandle& link, SearchNode* parent, float distanceFactor)
{
    const float step = this->CalculateCost(parent->location, location) * distanceFactor;
    const float costSoFar = parent->cost;
    const std::uint32_t key = BSNavmesh_8889b0::GetKey(location);
    const float heuristic = this->GetHeuristic(location);
    SearchNode* node = Callee4e9880(this, key, location, costSoFar + step, heuristic);
    if (node) {
        node->parent = parent;
        node->link.navMesh = link.navMesh;
        node->link.triIndex = link.triIndex;
        node->link.edgeIndex = link.edgeIndex;
    }
    return node;
}
