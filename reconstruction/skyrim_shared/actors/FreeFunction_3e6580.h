// Source exposure: mixed (community headers; the pinned image listing; fo4-private through the included TESRace_3e6620.h).
// Code origin: original reconstruction from the pinned image listing; the lookup follows the matched 0x3e8610 (reconstruction/skyrim_shared/actors/TESRace.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeadPart3e6580, HeadPart3e6580::unk70: STANDIN GUESS(low)
// HeadPart3e6580::textureSet, HeadPart3e6580::morphs, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHeadPartTextures3e6580, GetHeadPartMorphs3e65d0, a_race, a_sex, a_index, face, parts, part: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRace_3e6620.h"

class BGSTextureSet;

// The merged head part ends at its type; these members follow it.
struct HeadPart3e6580 : BGSHeadPart
{
    std::uint8_t unk70[0x18];   // 70
    BGSTextureSet* textureSet;  // 88
    std::uint8_t morphs[0x60];  // 90
};
static_assert(offsetof(HeadPart3e6580, textureSet) == 0x88, "texture set offset");
static_assert(offsetof(HeadPart3e6580, morphs) == 0x90, "morph models offset");

// Free functions here, because the merged TESRace declaration has no such members.
BGSTextureSet* GetHeadPartTextures3e6580(const TESRace* a_race, std::int32_t a_sex, std::uint32_t a_index);  // compared: 0x3e6580
void* GetHeadPartMorphs3e65d0(const TESRace* a_race, std::int32_t a_sex, std::uint32_t a_index);  // compared: 0x3e65d0
