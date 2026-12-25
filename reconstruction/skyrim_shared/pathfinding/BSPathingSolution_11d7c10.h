// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_f_f2.cpp:8
// Adapted bodies: GetData and the index operator of VirtualPathingNodeArray, GetSize and Front follow the cited sibling.
// IsVirtualTeleportDoorNode, ComputeVirtualPathLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSVirtualPathingNode: GUESS(low) STANDIN; named as in the cited sibling
// BSPathingSolution, BSPathingNode, BSPathingNode::location, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// PathProjection11da000, point: GUESS(low) STANDIN
// distance, horizontalDistance, distanceFromStart, distanceToEnd, GetData, GetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClosestPointFunctor11da7e0, FindClosestPoint11da200, ProjectOnPath11da000, ProjectOnPath11da7e0, ComputePathLength11d8460: GUESS(low) STANDIN
// VirtualPathingNodeArray, kLocalNodes, capacity, heap, local, size, Front, refCount, unk04, unk30, unk38, unk7C, unkA8: GUESS(low) STANDIN
// a_index, a_firstNode, a_lastNode, a_location, a_projection, a_functor, a_start, a_from, a_to, a_parameter: GUESS(low) STANDIN
// a_point, a_last, a_next, a_closest, a_distance, a_percent: GUESS(low) STANDIN
#pragma once

#include <cfloat>

#include "skyrim_shared/pathfinding/BSPathingLocation_11b81e0.h"

// A stop on the way between cells.
class BSVirtualPathingNode
{
public:
    bool IsVirtualTeleportDoorNode() const;  // callee at 0x1203bc0

    BSPathingLocation location;  // 00
    void*             unk30;     // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// A place on the path walked inside the loaded cells.
struct BSPathingNode
{
    BSPathingLocation location;  // 00
    void*             unk30;     // 30
    float             unk38[4];  // 38
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The virtual nodes of a path; the first two are kept in place.
class VirtualPathingNodeArray
{
public:
    static const unsigned int kLocalNodes = 2;

    const BSVirtualPathingNode* GetData() const { return capacity < 0 ? reinterpret_cast<const BSVirtualPathingNode*>(local) : heap; }
    const BSVirtualPathingNode& operator[](unsigned int a_index) const { return GetData()[a_index]; }

    int          capacity;  // 00, negative while the nodes are in place
    unsigned int unk04;     // 04
    union
    {
        BSVirtualPathingNode* heap;                                               // 08
        unsigned char         local[sizeof(BSVirtualPathingNode) * kLocalNodes];  // 08, storage for the nodes
    };
    unsigned int size;   // 78
    unsigned int unk7C;  // 7C
};
static_assert(sizeof(VirtualPathingNodeArray) == 0x80, "VirtualPathingNodeArray size");

// The projection of a point on a path.
struct PathProjection11da000
{
    NiPoint3 point;               // 00
    float    distance;            // 0C
    float    horizontalDistance;  // 10
    float    distanceFromStart;   // 14, along the path
    float    distanceToEnd;       // 18, along the path
};

// Finds the closest point of a piece of the path, its distance and how far along the piece it lies.
typedef bool (*ClosestPointFunctor11da7e0)(const NiPoint3& a_point, const NiPoint3& a_last, const NiPoint3& a_next, NiPoint3& a_closest, float& a_distance, float& a_percent);

bool FindClosestPoint11da200(const NiPoint3& a_point, const NiPoint3& a_last, const NiPoint3& a_next, NiPoint3& a_closest, float& a_distance, float& a_percent);  // callee at 0x11da200

class BSPathingSolution
{
public:
    float ComputeVirtualPathLength(unsigned int a_firstNode, unsigned int a_lastNode) const;
    bool  ProjectOnPath11da000(const BSPathingLocation& a_location, PathProjection11da000& a_projection) const;

    void  ProjectOnPath11da7e0(ClosestPointFunctor11da7e0 a_functor, const NiPoint3& a_point, float a_start, float& a_parameter, NiPoint3& a_closest) const;  // callee at 0x11da7e0
    float ComputePathLength11d8460(float a_from, float a_to) const;  // callee at 0x11d8460

    unsigned int GetSize() const { return currentPathingNodes.size; }

    // The first node, or none on an empty path.
    const BSPathingNode* Front() const { return currentPathingNodes.size == 0 ? nullptr : static_cast<const BSPathingNode*>(currentPathingNodes.data); }

    unsigned int            refCount;                     // 00
    unsigned int            unk04;                        // 04
    VirtualPathingNodeArray virtualPathingNodes;          // 08
    int                     firstLoadedVirtualNodeIndex;  // 88
    int                     lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode> currentPathingNodes;          // 90
    unsigned __int64        unkA8;                        // A8
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");
