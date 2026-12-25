// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources).
// Code origin: the class declarations and the destructor body are those of the merged unit 0x52eff0 (TESWaterNormals_52eff0), checked against the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x528c30 TESWaterNormals::~TESWaterNormals
// CI hash: 0x528c30 ??1TESWaterNormals@@UEAA@XZ
// Adapted bodies: TESWaterNormals::~TESWaterNormals repeats the body of the merged unit 0x52eff0 (reconstruction/skyrim_shared/world/TESWaterNormals_52eff0.cpp).
#include "TESWaterNormals_528c30.h"

// Drops the first three noise textures, then lets the texture holders release whatever they still hold.
TESWaterNormals::~TESWaterNormals()
{
    noiseLayer0 = nullptr;
    noiseLayer1 = nullptr;
    noiseLayer2 = nullptr;
}
