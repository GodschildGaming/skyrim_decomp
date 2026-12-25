// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_7_f2.cpp:20
// 0x1241770 NavmeshEdgeStack1241770::AddVisibleEdge
// CI hash: 0x1241770 ?AddVisibleEdge@NavmeshEdgeStack1241770@@QEAA_NAEBUBSNavmeshEdgeLocation@@@Z
// Adapted bodies: AddVisibleEdge follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavmeshEdgeStack1241770.h"

// Keeps the edge when the plane lies below the mesh there.
bool NavmeshEdgeStack1241770::AddVisibleEdge(const BSNavmeshEdgeLocation& a_edge)
{
    EdgeLocationCopy1241770 edge(a_edge);
    float                   planeHeight = edge.point.z;
    float                   meshHeight = edge.point.z;
    if (Function11fd240(edge.point, *planeOrigin, *planeNormal, planeHeight)
        && static_cast<NavmeshHeight11e3a50*>(a_edge.mesh)->GetTriangleHeight(a_edge.triangle, a_edge.point, &meshHeight)
        && planeHeight < meshHeight)
    {
        Append1241770(edge);
    }
    return true;
}
