// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11401a0 HullBuilder_11401a0::GetBounds
// CI hash: 0x11401a0 ?GetBounds@HullBuilder_11401a0@@QEBA?AUBounds_11401a0@@XZ
// 0x1140440 HullBuilder_11401a0::ComputePlane
// CI hash: 0x1140440 ?ComputePlane@HullBuilder_11401a0@@QEAA_NPEBUHullTriangle_11401a0@@PEAT__m128@@_N@Z
// 0x1141580 HullBuilder_11401a0::ResetPlanes
// CI hash: 0x1141580 ?ResetPlanes@HullBuilder_11401a0@@QEAAXXZ
// Adapted bodies: none.
#include "HullBuilder_11401a0.h"

// Returns the box around all points.
// NOTE: original quirk: the first point is read before the list is tested for being empty.
Bounds_11401a0 HullBuilder_11401a0::GetBounds() const
{
    Bounds_11401a0 bounds;
    bounds.min = vertices->position;
    bounds.max = vertices->position;
    for (const HullVertex_11401a0* vertex = vertices; vertex; vertex = vertex->next) {
        // Keeps the smaller value of each component.
        bounds.min = _mm_min_ps(bounds.min, vertex->position);
        // Keeps the larger value of each component.
        bounds.max = _mm_max_ps(bounds.max, vertex->position);
    }
    return bounds;
}

// Computes the plane through the corners of a face.
bool HullBuilder_11401a0::ComputePlane(const HullTriangle_11401a0* a_triangle, __m128* a_plane, bool a_check)
{
    return ComputePlane11401f0(a_triangle->corners[0]->position, a_triangle->corners[1]->position, a_triangle->corners[2]->position, a_plane, a_check);
}

// Clears the plane of every face and computes it again.
void HullBuilder_11401a0::ResetPlanes()
{
    for (HullTriangle_11401a0* triangle = triangles; triangle; triangle = triangle->next) {
        triangle->plane = g_zero19ba670;
        UpdatePlane1140480(triangle);
    }
}
