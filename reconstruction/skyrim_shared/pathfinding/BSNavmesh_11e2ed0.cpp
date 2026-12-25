// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/BSNavmesh_11e3050.cpp, the variant of this search that also returns the distance; the member layout follows the community declarations and was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the two distance comparisons have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x11e2ed0 BSNavmesh::Function11e2ed0
// CI hash: 0x11e2ed0 ?Function11e2ed0@BSNavmesh@@QEAAGPEBUBSNavmeshPoint@@PEBUBSNavmeshFilter@@@Z
// Adapted bodies: BSNavmesh::Function11e2ed0, after BSNavmesh::sub_1410CFE60 in the merged unmapped/support/BSNavmesh_11e3050.cpp
#include "BSNavmesh_11e2ed0.h"

#include <cfloat>
#include <cmath>

// Measures the triangles near the point that do not lie over another one, keeps the nearest, and stops early
// once a distance falls below the tolerance.
unsigned short BSNavmesh::Function11e2ed0(const BSNavmeshPoint* a_point, const BSNavmeshFilter* a_filter)
{
    unsigned short best = 0xFFFF;
    float minimum = FLT_MAX;
    BSNavmeshCandidates* candidates = nullptr;
    meshGrid.find(a_point, &candidates);
    if (candidates) {
        bool close = false;
        const unsigned candidateCount = candidates->count;
        for (unsigned i = 0; i < candidateCount && !close; ++i) {
            const unsigned short index = candidates->indices[i];
            if (BSNavmeshTestBit(triangles[index].triangleFlags, kOverlapping)) {
                continue;
            }

            float delta;
            if (BSNavmeshMeasure(index, a_point, a_filter, &delta)) {
                delta = fabsf(delta);
                if (delta < minimum) {
                    best = index;
                    minimum = delta;
                    close = delta < BSNavmeshTolerance;
                }
            }
        }
    }
    return best;
}
