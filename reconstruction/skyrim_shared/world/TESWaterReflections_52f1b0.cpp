// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources).
// Code origin: the class declarations and the destructor body are those of the merged unit 0x5281e0 (TESWaterReflections_5281e0), checked against the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x52f1b0 TESWaterReflections::dtor_deleting
// CI hash: 0x52f1b0 ??_GTESWaterReflections@@UEAAPEAXI@Z
// Adapted bodies: TESWaterReflections::dtor_deleting repeats the body of the merged unit 0x5281e0 (reconstruction/skyrim_shared/world/TESWaterReflections_5281e0.cpp).
#include "TESWaterReflections_52f1b0.h"

// Destroys the object at 38, then the cube map sides and the counted members; the deleting form also frees the memory.
TESWaterReflections::~TESWaterReflections()
{
    if (unk38) {
        unk38->Destroy(1);
        unk38 = nullptr;
    }
}
