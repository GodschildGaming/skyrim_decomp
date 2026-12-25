// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:1
// BSPathingSolution, FindClosestPointOnVirtualPath, GetVirtualNodeCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, BSPathingLocation, BSPathingCell, MovementMessage, BSNavmeshMath: declared in BSPathingNode.h
// BSPathing, g_pathing31eccb8: declared in BSPathing_11c0530.h
// BSTSmartPointer: declared in bscore/BSTSmartPointer.h
// VirtualNodeArray, VirtualPathNode11d9080, Get, GetPoint, IsInCellOf, DistanceSquared, capacity, unk04, heap, local, size, refCount, virtualNodes, kNoNode, g_zeroPoint20ced88: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathing_11c0530.h"
#include "BSPathingNode.h"

extern const NiPoint3 g_zeroPoint20ced88;  // data at 0x20ced88

// One step of the path between the places where an actor changes its cell.
struct VirtualPathNode11d9080
{
    BSPathingLocation location;                     // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(VirtualPathNode11d9080) == 0x38, "VirtualPathNode11d9080 size");

// A list that keeps up to two nodes in itself.
class VirtualNodeArray
{
public:
    const VirtualPathNode11d9080& Get(std::uint32_t a_index) const
    {
        const VirtualPathNode11d9080* nodes = capacity < 0 ? reinterpret_cast<const VirtualPathNode11d9080*>(local) : heap;
        return nodes[a_index];
    }

    std::int32_t capacity;  // 00; negative while the nodes are stored inline
    std::uint32_t unk04;    // 04
    union
    {
        VirtualPathNode11d9080* heap;
        std::uint8_t local[2 * sizeof(VirtualPathNode11d9080)];
    };                   // 08
    std::uint32_t size;  // 78
};
static_assert(offsetof(VirtualNodeArray, size) == 0x78, "size offset");

// A path that was found.
class BSPathingSolution
{
public:
    bool FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const;

private:
    // Marks the end of a search among the nodes.
    static constexpr std::uint32_t kNoNode = 0xFFFFFFFF;

    std::uint32_t GetVirtualNodeCount() const { return virtualNodes.size; }
    const NiPoint3& GetPoint(std::uint32_t a_index) const { return virtualNodes.Get(a_index).location.location; }

    bool IsInCellOf(std::uint32_t a_index, const BSPathingLocation& a_location) const
    {
        return virtualNodes.Get(a_index).location.GetPathingCell().ptr->IsSameCell(a_location.GetPathingCell());
    }

    std::uint32_t refCount;         // 00
    std::uint32_t unk04;            // 04
    VirtualNodeArray virtualNodes;  // 08
};

inline float DistanceSquared(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const NiPoint3 delta = a_from - a_to;
    return delta.Dot(delta);
}
