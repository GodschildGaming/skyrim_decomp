// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1247150 Function1247150
#include "FreeFunction_1247150.h"

// Expands the axis-aligned bounds to include a_pt and updates the trailing sub-object.
void Function1247150(Box1247150* a_box, const Vec3_1247150* a_pt)
{
// NOTE: original dereferences a_box and a_pt without null checks.
    a_box->minPt.x = (a_pt->x < a_box->minPt.x) ? a_pt->x : a_box->minPt.x;
    a_box->maxPt.x = (a_box->maxPt.x > a_pt->x) ? a_box->maxPt.x : a_pt->x;
    a_box->minPt.y = (a_pt->y < a_box->minPt.y) ? a_pt->y : a_box->minPt.y;
    a_box->maxPt.y = (a_box->maxPt.y > a_pt->y) ? a_box->maxPt.y : a_pt->y;
    a_box->minPt.z = (a_pt->z < a_box->minPt.z) ? a_pt->z : a_box->minPt.z;
    a_box->maxPt.z = (a_box->maxPt.z > a_pt->z) ? a_box->maxPt.z : a_pt->z;
    UpdateSub1247150(&a_box->sub18);
}
