// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x28c020 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHazard_2624d0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BGSHazard in which impactDataSet has the type the merged callee belongs to
// BGSHazard_2624d0::impactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHazard_2624d0::Function2624d0, BGSHazard_2624d0::unk00, a_material: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/BGSImpactDataSet_31e710.h"

class BGSHazard_2624d0
{
public:
    void* Function2624d0(void* a_material);

    std::uint8_t      unk00[0xA8];    // 00
    BGSImpactDataSet* impactDataSet;  // A8
};
static_assert(offsetof(BGSHazard_2624d0, impactDataSet) == 0xA8, "impactDataSet offset");
