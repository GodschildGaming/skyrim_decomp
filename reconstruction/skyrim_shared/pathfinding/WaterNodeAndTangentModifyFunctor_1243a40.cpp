// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_f4.cpp:6
// 0x1243a40 WaterNodeAndTangentModifyFunctor::operator()
// CI hash: 0x1243a40 ??RWaterNodeAndTangentModifyFunctor@@QEBA_NAEAVBSPathingNode@@@Z
// Adapted bodies: WaterNodeAndTangentModifyFunctor::operator() follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "WaterNodeAndTangentModifyFunctor_1243a40.h"

// Raises a node that lies below the plane onto it and tilts the node's tangent along the plane.
bool WaterNodeAndTangentModifyFunctor::operator()(BSPathingNode& a_node) const
{
    BSPathingLocation moved(a_node.location);
    NiPoint3 point(moved.location);

    float height = point.z;
    if (BSNavmeshMath::SnapPointToPlane(point, *planePoint, *planeNormal, height) && height > point.z) {
        point.z = height;
        moved.location = point;
        a_node.location = moved;

        NiPoint3 tangent(a_node.tangent);
        if (BSNavmeshMath::SnapPointToPlane(tangent, g_pointOrigin331c458, *planeNormal, tangent.z)) {
            a_node.tangent = tangent;
        }
    }

    a_node.location.clientData |= kWaterHandled;
    return true;
}
