// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11b8fe0 FindTriangleForLocationWaterFilter::IsValidTri
// CI hash: 0x11b8fe0 ?IsValidTri@FindTriangleForLocationWaterFilter@@UEBA_NAEBUNiPoint3@@AEBUNavmeshTriangles@@G0@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons match only under the fast floating-point recipe; the default adds unordered checks.
#include "FindTriangleForLocationWaterFilter_11b8fe0.h"

// Test how far the location is above or below the triangle's point.
bool FindTriangleForLocationWaterFilter::IsValidTri(const NiPoint3& a_location, const NavmeshTriangles& a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) const
{
    const BSNavmeshTriangle* triangle = a_navMesh.GetTriangle(a_triangle);
    if (triangle && triangle->IsWater()) {
        const float height = a_location.z - a_point.z;
        if (!((height >= 0.0f && a_location.z <= waterHeight) || (height < 0.0f && height >= -kMaxBelowWater))) {
            return false;
        }
    } else {
        const float height = a_location.z - a_point.z;
        if (!((height >= 0.0f && height <= maxAbove) || (height < 0.0f && -height <= maxBelow))) {
            return false;
        }
    }
    return true;
}
