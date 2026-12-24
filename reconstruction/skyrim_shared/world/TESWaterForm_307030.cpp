// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow each compared listing.
// Adapted bodies: both setters, from their twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x307030 TESWaterForm_307030::SetEnableFlowmap
// 0x307080 TESWaterForm_307030::SetBlendNormals
// CI hash: 0x307030 ?SetEnableFlowmap@TESWaterForm_307030@@QEAAX_N@Z
// CI hash: 0x307080 ?SetBlendNormals@TESWaterForm_307030@@QEAAX_N@Z
#include "TESWaterForm_307030.h"

// Turns the use of a flow map on or off for the water.
void TESWaterForm_307030::SetEnableFlowmap(bool a_set)
{
    if (a_set) {
        flags |= kEnableFlowmap;
    } else {
        flags &= ~kEnableFlowmap;
    }
}

// Turns the blending of normals on or off for the water.
void TESWaterForm_307030::SetBlendNormals(bool a_set)
{
    if (a_set) {
        flags |= kBlendNormals;
    } else {
        flags &= ~kBlendNormals;
    }
}
