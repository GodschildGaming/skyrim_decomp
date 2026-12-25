// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator=, which the included NiTransform_f09600.h declares; nothing was adapted from it here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// point, transform, moved: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf3c0c0 NiSphereBV_f3c0c0::Transform
// CI hash: 0xf3c0c0 ?Transform@NiSphereBV_f3c0c0@@UEAAXPEBV1@PEBVNiTransform@@@Z
// Adapted bodies: the compared body, from its twin 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp).
#include "NiSphereBV_f3c0c0.h"

// Becomes the source sphere moved, turned and scaled by the transform.
void NiSphereBV_f3c0c0::Transform(const NiSphereBV_f3c0c0* a_source, const NiTransform* a_transform)
{
    const NiPoint3& point = a_source->center;
    const NiTransform& transform = *a_transform;
    NiPoint3 moved;
    moved.x = (point.x * transform.rotate.entry[0][0] + point.y * transform.rotate.entry[0][1] +
        point.z * transform.rotate.entry[0][2]) * transform.scale +
        transform.translate.x;
    moved.y = (point.x * transform.rotate.entry[1][0] + point.y * transform.rotate.entry[1][1] +
        point.z * transform.rotate.entry[1][2]) * transform.scale +
        transform.translate.y;
    moved.z = (point.x * transform.rotate.entry[2][0] + point.y * transform.rotate.entry[2][1] +
        point.z * transform.rotate.entry[2][2]) * transform.scale +
        transform.translate.z;
    center = moved;
    radius = a_source->radius * transform.scale;
}
