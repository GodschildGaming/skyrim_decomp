// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_f2.cpp:7
// 0x120a470 CheckEndLocationAgainstHighLevelPath
// CI hash: 0x120a470 ?CheckEndLocationAgainstHighLevelPath@@YA?AW4CHECK_END_LOCATION_RESULT@@AEBVBSPathingRequest120a470@@AEBVBSPathingSolution@@IAEBVNiPoint3@@M@Z
// Adapted bodies: CheckEndLocationAgainstHighLevelPath follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_120a470.h"

// Compares the end of a path with the last loaded stop of the high-level path: away from the stop, inside
// the goal's radius, or only inside that radius widened by an additional one.
CHECK_END_LOCATION_RESULT CheckEndLocationAgainstHighLevelPath(const BSPathingRequest120a470& a_request, const BSPathingSolution& a_path, unsigned int a_lastVirtualNode,
                                                               const NiPoint3& a_endLocation, float a_additionalRadius)
{
    CHECK_END_LOCATION_RESULT result = CELR_NOT_ON_NODE;
    if (a_path.lastLoadedVirtualNodeIndex == a_lastVirtualNode)
    {
        const BSVirtualPathingNode& node = a_path.virtualPathingNodes[a_lastVirtualNode];
        float x = a_endLocation.x - node.location.location.x;
        float y = a_endLocation.y - node.location.location.y;
        float z = a_endLocation.z - node.location.location.z;
        // A door has a small radius of its own.
        float radius = node.IsVirtualTeleportDoorNode() ? 10.0f : a_request.goalRadius;
        float outerRadius = radius + a_additionalRadius;
        if (fabsf(z) < 180.0f)
        {
            float squaredDistance = y * y + x * x;
            if (squaredDistance < outerRadius * outerRadius)
            {
                result = CELR_WITHIN_ADDITIONAL_RADIUS;
                if (squaredDistance < radius * radius)
                {
                    result = CELR_WITHIN_GOAL_RADIUS;
                }
            }
        }
    }
    return result;
}
