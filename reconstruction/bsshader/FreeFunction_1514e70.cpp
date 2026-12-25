// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_a_o2.cpp:790
// 0x1514e70 IsVisiblePastOccluders1514e70
// CI hash: 0x1514e70 ?IsVisiblePastOccluders1514e70@@YA_NAEBVNiPoint3@@AEAUOccluderCuller1514e70@@PEAVBoundShape1514e70@@@Z
// Adapted bodies: IsVisiblePastOccluders1514e70 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1514e70.h"

// Whether no occluder of the scene hides the whole shape from the view point.
bool IsVisiblePastOccluders1514e70(const NiPoint3& a_viewPoint, OccluderCuller1514e70& a_culler, BoundShape1514e70* a_shape)
{
    bool                 visible = true;
    OccluderItem1514e70* item = g_shadowSceneNode20d68b0->portalGraph->firstOccluder;
    while (item && visible)
    {
        // The place of the occluder is kept, so that the walk can step on before the occluder is read.
        Occluder1514e70*& entry = item->occluder;
        item = item->next;
        Occluder1514e70* occluder = entry;
        if (!occluder)
        {
            continue;
        }

        if (occluder->IsPlane())
        {
            OccluderPlane1514e70* plane = static_cast<OccluderPlane1514e70*>(occluder);
            bool                  active = plane->visibility != Occluder1514e70::kNotVisible;
            if (plane->visibility == Occluder1514e70::kUntested)
            {
                active = plane->InsidePlanes(a_culler.camera->world.translate);
                active &= plane->TestViewPosition(a_viewPoint);
                plane->visibility = active ? Occluder1514e70::kVisible : Occluder1514e70::kNotVisible;
            }
            if (active)
            {
                plane->BuildFrustumPlanes(a_viewPoint);
                if (a_shape->CompletelyWithinFrustum(plane->frustumPlanes))
                {
                    visible = false;
                }
            }
        }
        else
        {
            OccluderBox1514e70* box = static_cast<OccluderBox1514e70*>(occluder);
            bool                active = box->visibility != Occluder1514e70::kNotVisible;
            if (box->visibility == Occluder1514e70::kUntested)
            {
                active = box->IsPotentiallyVisible(*a_culler.camera, a_culler.planes);
                if (active)
                {
                    active = box->BuildFrustumPlanes(*a_culler.camera);
                }
                box->visibility = active ? Occluder1514e70::kVisible : Occluder1514e70::kNotVisible;
            }
            if (active && a_shape->CompletelyWithinFrustum(box->frustumPlanes[0]) &&
                a_shape->CompletelyWithinFrustum(box->frustumPlanes[1]))
            {
                visible = false;
            }
        }
    }
    return visible;
}
