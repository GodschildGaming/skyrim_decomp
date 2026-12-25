// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:1
// 0x11d9080 BSPathingSolution::FindClosestPointOnVirtualPath
// CI hash: 0x11d9080 ?FindClosestPointOnVirtualPath@BSPathingSolution@@QEBA_NAEBVBSPathingLocation@@AEAV2@AEAM@Z
// Adapted bodies: BSPathingSolution::FindClosestPointOnVirtualPath follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSolution_11d9080.h"

#include <cfloat>

// Finds the point of the path that is closest to a location, among the runs of nodes in the location's cell.
// The position counts nodes: 2.5 lies halfway between the third and the fourth. Fails when no point is found.
bool BSPathingSolution::FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const
{
    if (GetVirtualNodeCount() == 0 || !a_location.GetPathingCell().ptr) {
        return false;
    }

    float bestDistance = FLT_MAX;
    float bestPosition = FLT_MAX;
    BSPathingLocation closest;
    std::uint32_t next = 0;
    while (next < GetVirtualNodeCount()) {
        // The next run of nodes in the cell of the location.
        std::uint32_t first = kNoNode;
        for (; next < GetVirtualNodeCount() && first == kNoNode; ++next) {
            if (IsInCellOf(next, a_location)) {
                first = next;
            }
        }
        if (first == kNoNode) {
            next = GetVirtualNodeCount();
            continue;
        }

        std::uint32_t last = kNoNode;
        for (next = first + 1; next < GetVirtualNodeCount() && last == kNoNode; ++next) {
            if (!IsInCellOf(next, a_location)) {
                last = next - 1;
            }
        }
        if (last == kNoNode) {
            last = GetVirtualNodeCount() - 1;
        }

        if (first < last) {
            for (std::uint32_t i = first; i < last; ++i) {
                const NiPoint3& start = GetPoint(i);
                const NiPoint3& end = GetPoint(i + 1);
                float fraction = FLT_MAX;
                NiPoint3 point = g_zeroPoint20ced88;
                BSNavmeshMath::ProjectPointOntoSegment(a_location.location, start, end, fraction, point);

                const float distance = DistanceSquared(point, a_location.location);
                BSTSmartPointer<BSPathingCell> cell{ nullptr };
                if (distance < bestDistance) {
                    BSPathing* const pathing = g_pathing31eccb8;
                    if (pathing->FindCell(point, virtualNodes.Get(i).location.GetPathingCell(), cell)) {
                        bestDistance = distance;
                        bestPosition = i + fraction;
                        closest = BSPathingLocation(point, cell);
                    }
                }
            }
        } else {
            // A run of one node has no segment.
            const float distance = DistanceSquared(GetPoint(first), a_location.location);
            if (distance < bestDistance) {
                bestDistance = distance;
                closest = virtualNodes.Get(first).location;
                bestPosition = static_cast<float>(first);
            }
        }
        next = last + 1;
    }

    bool found;
    if (bestDistance != FLT_MAX) {
        found = true;
        a_closest = closest;
        a_position = bestPosition;
    } else {
        found = false;
    }
    return found;
}
