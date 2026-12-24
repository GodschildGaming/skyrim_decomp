// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the error reporter and the reference-counted base come from the merged bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10f36d0 hkgpConvexHull::getIndex
// CI hash: 0x10f36d0 ?getIndex@hkgpConvexHull@@QEBAHPEBUVertex@1@@Z
// 0x10f3840 hkgpConvexHull::getIndex
// CI hash: 0x10f3840 ?getIndex@hkgpConvexHull@@QEBAHPEBUTriangle@1@@Z
// 0x10f3930 hkgpConvexHull::getPlaneIndex
// CI hash: 0x10f3930 ?getPlaneIndex@hkgpConvexHull@@QEBAHPEBUTriangle@1@@Z
// Adapted bodies: none.
#include "hkgpConvexHull_10f36d0.h"

// Returns the number of a vertex; reports an error first when the hull has no indices.
std::int32_t hkgpConvexHull::getIndex(const Vertex* a_vertex) const
{
    impl->CheckIndices();
    return a_vertex->index;
}

// Returns the number of a triangle; reports an error first when the hull has no indices.
std::int32_t hkgpConvexHull::getIndex(const Triangle* a_triangle) const
{
    impl->CheckIndices();
    return a_triangle->index;
}

// Returns the number of the plane a triangle lies in; reports an error first when the hull has no indices.
std::int32_t hkgpConvexHull::getPlaneIndex(const Triangle* a_triangle) const
{
    impl->CheckIndices();
    return a_triangle->planeIndex;
}
