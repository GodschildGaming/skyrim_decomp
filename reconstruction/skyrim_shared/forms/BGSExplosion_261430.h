// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x28c020 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSExplosion_261430: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BGSExplosion in which impactDataSet has the type the merged callee belongs to
// BGSExplosion_261430::impactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosion_261430::Function261430, BGSExplosion_261430::unk00, a_material: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/BGSImpactDataSet_31e710.h"

class BGSExplosion_261430
{
public:
    void* Function261430(void* a_material);

    std::uint8_t      unk00[0xB0];    // 00
    BGSImpactDataSet* impactDataSet;  // B0
};
static_assert(offsetof(BGSExplosion_261430, impactDataSet) == 0xB0, "impactDataSet offset");
