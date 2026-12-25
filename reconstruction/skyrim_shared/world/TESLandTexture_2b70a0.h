// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// TESForm, TESLandTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESGrass, textureGrassList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLandTexture::Function2b70a0: GUESS(low); placeholder name, the owner follows from the list offset and from its place among the merged functions of the class
// TESForm::unk08, TESLandTexture::unk20, a_grass, kLandTextureContext: GUESS(low)
// BSSimpleList, RemoveAll, Remove: from skyrim_shared/world/TESRegionObjectList_2588d0.h, labelled there; RemoveAll for this element type is the callee at 0x2b74e0, which the merged unmapped/support/Obj2b74e0.h declares on a stand-in node
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionObjectList_2588d0.h"

class TESGrass;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESLandTexture : public TESForm
{
public:
    ~TESLandTexture() override;  // 00

    void Function2b70a0(TESGrass* a_grass);  // compared: 0x2b70a0

    std::uint8_t            unk20[0x20];       // 20
    BSSimpleList<TESGrass*> textureGrassList;  // 40
};
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "TESLandTexture::textureGrassList offset");
static_assert(sizeof(TESLandTexture) == 0x50, "TESLandTexture size");
