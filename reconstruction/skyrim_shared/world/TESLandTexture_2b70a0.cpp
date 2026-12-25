// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// 0x2b70a0 TESLandTexture::Function2b70a0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "TESLandTexture_2b70a0.h"
#include "../../bscore/AutoMemContext.h"

// The allocation context the land texture code works under.
constexpr std::uint32_t kLandTextureContext = 0x65;

// Takes a grass type out of the list, if it is there.
void TESLandTexture::Function2b70a0(TESGrass* a_grass)
{
    AutoMemContext context(kLandTextureContext);
    if (a_grass) {
        textureGrassList.Remove(a_grass, nullptr, nullptr);
    }
}
