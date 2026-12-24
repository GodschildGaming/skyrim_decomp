// Source exposure: mixed (the pinned image listing; community declarations; authorized sibling source, fo4-private@1b765c70, through the merged Owner3b7b80.h).
// Code origin: written from the pinned image listing, after the merged twin 0x3b7b80 (reconstruction/skyrim_shared/world/Owner3b7b80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace_3e8120: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of TESRace in which impactDataSet has the type the merged callee belongs to
// TESRace_3e8120::impactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace_3e8120::Function3e8120, TESRace_3e8120::unk00, a_material: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/BGSImpactDataSet_31e710.h"

class TESRace_3e8120
{
public:
    void* Function3e8120(void* a_material);

    std::uint8_t      unk00[0x2F0];   // 00
    BGSImpactDataSet* impactDataSet;  // 2F0
};
static_assert(offsetof(TESRace_3e8120, impactDataSet) == 0x2F0, "impactDataSet offset");
