// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108cad0 bhkBlendCollisionObject_108cad0::LinkObject
// CI hash: 0x108cad0 ?LinkObject@bhkBlendCollisionObject_108cad0@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkBlendCollisionObject_108cad0.h"

// Links the base part, sets two flags, and takes both blend settings from the table by bits 8 to 12 of the body's filter.
void bhkBlendCollisionObject_108cad0::LinkObject(NiStream& a_stream)
{
    bhkCollisionObject_108cad0::LinkObject(a_stream);
    flags |= 0x28;

    const BlendLayerDefaults& defaults = g_blendLayerDefaults[(body->GetCollisionFilterInfo().raw >> 8) & 0x1F];
    unk28 = defaults.unk0;
    unk2C = defaults.unk4;
}
