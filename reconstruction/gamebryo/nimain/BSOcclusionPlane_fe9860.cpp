// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and earlier siblings through the included header; CrashLogger names through the included header; Fallout 4 PDB names, 2013 linker map names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_a_f2.cpp:70
// 0xfe9860 BSOcclusionPlane::TestIntersection
// CI hash: 0xfe9860 ?TestIntersection@BSOcclusionPlane@@QEAA_NAEBVNiBound@@@Z
// Adapted bodies: BSOcclusionPlane::TestIntersection follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSOcclusionPlane_fe9860.h"

#include <cmath>

// Says whether a sphere cuts the rectangle. The sphere's centre is first turned into the plane's own axes.
// NOTE: original quirk: the last test compares the distance from the plane, not the vertical offset, with the height.
bool BSOcclusionPlane::TestIntersection(const NiBound& a_bound)
{
    const PlaneOffset_fe9860 local = ToLocal(a_bound.center);
    PlaneOffset_fe9860 distance;
    distance.across = std::fabs(local.across);
    distance.away = std::fabs(local.away);
    distance.up = std::fabs(local.up);

    const float radius = a_bound.radius;
    const float gap = distance.away - radius;
    if (distance.across - radius > size.width || distance.up - radius > size.height || gap > 0.0f) {
        return false;
    }

    const float reach = std::cos(std::fabs(gap) / radius) * radius;
    return distance.across - reach <= size.width && distance.away - reach <= size.height;
}
