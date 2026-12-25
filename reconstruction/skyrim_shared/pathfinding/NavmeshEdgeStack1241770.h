// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_7_f2.cpp:20
// Adapted bodies: the copy of the edge location follows the cited sibling.
// NavmeshEdgeStack1241770, AddVisibleEdge, edges, unk18, planeOrigin, planeNormal, a_edge: GUESS(low) STANDIN; the class is unknown
// EdgeLocationCopy1241770, a_other, Append1241770: GUESS(low) STANDIN; Append1241770 is the array's own Add
// Function11fd240, a_point, a_origin, a_normal, a_height: GUESS(low); as in unmapped/support/FreeFunction_11fd240.h
// NavmeshHeight11e3a50, GetTriangleHeight, a_triangle: GUESS(low) STANDIN; a view of BSNavmesh
// BSNavmeshEdgeLocation: declared in BSPathingSearchRayCast1240f30.h
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingSearchRayCast1240f30.h"

// Gives the height of a plane under or over a point; fails for an upright plane.
bool Function11fd240(const NiPoint3& a_point, const NiPoint3& a_origin, const NiPoint3& a_normal, float& a_height);  // callee at 0x11fd240

class NavmeshHeight11e3a50
{
public:
    // Gives the height of a triangle under or over a point.
    bool GetTriangleHeight(std::uint16_t a_triangle, const NiPoint3& a_point, float* a_height);  // callee at 0x11e3a50
};

struct EdgeLocationCopy1241770 : BSNavmeshEdgeLocation
{
    EdgeLocationCopy1241770(const BSNavmeshEdgeLocation& a_other)
    {
        mesh = a_other.mesh;
        triangle = a_other.triangle;
        edge = a_other.edge;
        point.x = a_other.point.x;
        point.y = a_other.point.y;
        point.z = a_other.point.z;
    }
};

class NavmeshEdgeStack1241770
{
public:
    bool AddVisibleEdge(const BSNavmeshEdgeLocation& a_edge);

private:
    void Append1241770(const BSNavmeshEdgeLocation& a_edge);  // callee at 0x1243c90

    BSTArray<BSNavmeshEdgeLocation> edges;        // 00
    std::uint8_t                    unk18[0x28];  // 18
    const NiPoint3*                 planeOrigin;  // 40
    const NiPoint3*                 planeNormal;  // 48
};
