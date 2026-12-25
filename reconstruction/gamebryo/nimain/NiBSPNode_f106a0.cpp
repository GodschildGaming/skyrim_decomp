// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf39e70 (reconstruction/gamebryo/nimain/NiHalfSpaceBV_f39e70.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf106a0 NiBSPNode_f106a0::UpdateWorldPlane
// CI hash: 0xf106a0 ?UpdateWorldPlane@NiBSPNode_f106a0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xf39e70 (reconstruction/gamebryo/nimain/NiHalfSpaceBV_f39e70.cpp).
#include "NiBSPNode_f106a0.h"

// Rotates the normal, then moves and scales the constant to match.
void NiBSPNode_f106a0::UpdateWorldPlane()
{
    const NiMatrix3& rotate = world.rotate;
    const float* normal = modelPlane.normal;
    float x = normal[0] * rotate.entry[0][0] + normal[1] * rotate.entry[0][1] + normal[2] * rotate.entry[0][2];
    float y = normal[0] * rotate.entry[1][0] + normal[1] * rotate.entry[1][1] + normal[2] * rotate.entry[1][2];
    float z = normal[0] * rotate.entry[2][0] + normal[1] * rotate.entry[2][1] + normal[2] * rotate.entry[2][2];
    float constant = x * world.translate.x + y * world.translate.y + z * world.translate.z +
        modelPlane.constant * world.scale;
    worldPlane.normal[0] = x;
    worldPlane.normal[1] = y;
    worldPlane.normal[2] = z;
    worldPlane.constant = constant;
}
