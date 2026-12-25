// Source exposure: mixed (community headers; the pinned image listing; fo4-private through the included TESRace_3e6620.h).
// Code origin: original reconstruction from the pinned image listing; the lookup follows the matched 0x3e8610 (reconstruction/skyrim_shared/actors/TESRace.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e6580 GetHeadPartTextures3e6580
// CI hash: 0x3e6580 ?GetHeadPartTextures3e6580@@YAPEAVBGSTextureSet@@PEBVTESRace@@HI@Z
// CI hash: 0x3e65d0 ?GetHeadPartMorphs3e65d0@@YAPEAXPEBVTESRace@@HI@Z
// 0x3e65d0 GetHeadPartMorphs3e65d0
// Adapted bodies: none
#include "FreeFunction_3e6580.h"

// The texture set of one head part of the race, or null when the sex has no such part.
BGSTextureSet* GetHeadPartTextures3e6580(const TESRace* a_race, std::int32_t a_sex, std::uint32_t a_index)
{
    const FaceRelatedData* face = a_race->faceRelatedData[a_sex];
    if (face) {
        const HeadPartArray* parts = face->headParts;
        if (parts && a_index < parts->count) {
            HeadPart3e6580* part = static_cast<HeadPart3e6580*>(parts->data[a_index]);
            if (part) {
                return part->textureSet;
            }
        }
    }
    return nullptr;
}

// The morph models of one head part of the race, or null when the sex has no such part.
void* GetHeadPartMorphs3e65d0(const TESRace* a_race, std::int32_t a_sex, std::uint32_t a_index)
{
    const FaceRelatedData* face = a_race->faceRelatedData[a_sex];
    if (face) {
        const HeadPartArray* parts = face->headParts;
        if (parts && a_index < parts->count) {
            HeadPart3e6580* part = static_cast<HeadPart3e6580*>(parts->data[a_index]);
            if (part) {
                return part->morphs;
            }
        }
    }
    return nullptr;
}
