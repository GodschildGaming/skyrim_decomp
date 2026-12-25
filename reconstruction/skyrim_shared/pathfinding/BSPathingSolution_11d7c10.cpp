// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_f_f2.cpp:8
// 0x11d7c10 BSPathingSolution::ComputeVirtualPathLength
// CI hash: 0x11d7c10 ?ComputeVirtualPathLength@BSPathingSolution@@QEBAMII@Z
// 0x11da000 BSPathingSolution::ProjectOnPath11da000
// CI hash: 0x11da000 ?ProjectOnPath11da000@BSPathingSolution@@QEBA_NAEBVBSPathingLocation@@AEAUPathProjection11da000@@@Z
// Adapted bodies: both functions follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSolution_11d7c10.h"

// Adds up the horizontal way between two virtual nodes. The step through a teleport door is free.
float BSPathingSolution::ComputeVirtualPathLength(unsigned int a_firstNode, unsigned int a_lastNode) const
{
    float length = 0.0f;
    for (unsigned int i = a_firstNode + 1; i <= a_lastNode; ++i)
    {
        const BSVirtualPathingNode& previous = virtualPathingNodes[i - 1];
        if (!previous.IsVirtualTeleportDoorNode())
        {
            const BSVirtualPathingNode& current = virtualPathingNodes[i];
            float                       x = current.location.location.x - previous.location.location.x;
            float                       y = current.location.location.y - previous.location.location.y;
            length += sqrtf(x * x + y * y);
        }
    }
    return length;
}

// Finds the point of the path closest to a location in a compatible cell, and how far that point is
// from the location and from both ends of the path.
bool BSPathingSolution::ProjectOnPath11da000(const BSPathingLocation& a_location, PathProjection11da000& a_projection) const
{
    if (GetSize() != 0)
    {
        const BSPathingCell*                  cell = a_location.GetPathingCell().ptr;
        const BSTSmartPointer<BSPathingCell>& pathCell = Front()->location.GetPathingCell();
        if (cell->IsCompatible(pathCell))
        {
            float parameter = FLT_MAX;
            ProjectOnPath11da7e0(FindClosestPoint11da200, a_location.location, 0.0f, parameter, a_projection.point);

            float x = a_projection.point.x - a_location.location.x;
            float y = a_projection.point.y - a_location.location.y;
            float z = a_projection.point.z - a_location.location.z;
            a_projection.distance = sqrtf(x * x + y * y + z * z);
            a_projection.horizontalDistance = sqrtf(x * x + y * y);
            a_projection.distanceFromStart = ComputePathLength11d8460(0.0f, parameter);
            a_projection.distanceToEnd = ComputePathLength11d8460(parameter, static_cast<float>(GetSize() - 1));
            return true;
        }
    }
    return false;
}
