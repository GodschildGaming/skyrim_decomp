// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f2.cpp:7
// 0x1240f30 BSPathingSearchRayCast1240f30::ComputeBounds
// CI hash: 0x1240f30 ?ComputeBounds@BSPathingSearchRayCast1240f30@@QEAAXAEBV?$BSTArray@UBSNavmeshEdgeLocation@@@@@Z
// Adapted bodies: ComputeBounds follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSearchRayCast1240f30.h"

// Finds the box around the edges the search starts from and its goal.
void BSPathingSearchRayCast1240f30::ComputeBounds(const BSTArray<BSNavmeshEdgeLocation>& a_edges)
{
    boundsMin = NiPoint3(FLT_MAX, FLT_MAX, FLT_MAX);
    boundsMax = NiPoint3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    for (unsigned int i = 0; i < a_edges.size; ++i)
    {
        boundsMin.x = Smaller(EdgeAt(a_edges, i).point.x, boundsMin.x);
        boundsMin.y = Smaller(EdgeAt(a_edges, i).point.y, boundsMin.y);
        boundsMin.z = Smaller(EdgeAt(a_edges, i).point.z, boundsMin.z);
        boundsMax.x = Larger(EdgeAt(a_edges, i).point.x, boundsMax.x);
        boundsMax.y = Larger(EdgeAt(a_edges, i).point.y, boundsMax.y);
        boundsMax.z = Larger(EdgeAt(a_edges, i).point.z, boundsMax.z);
    }
    boundsMin.x = Smaller(goalLocation.location.x, boundsMin.x);
    boundsMin.y = Smaller(goalLocation.location.y, boundsMin.y);
    boundsMin.z = Smaller(goalLocation.location.z, boundsMin.z);
    boundsMax.x = Larger(goalLocation.location.x, boundsMax.x);
    boundsMax.y = Larger(goalLocation.location.y, boundsMax.y);
    boundsMax.z = Larger(goalLocation.location.z, boundsMax.z);
}
