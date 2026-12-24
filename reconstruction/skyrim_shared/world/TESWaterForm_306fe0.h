// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x30dc50 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm_306fe0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESWaterForm with the one member function and flag this unit needs
// TESWaterForm_306fe0::Function306fe0: GUESS(low)
// TESWaterForm_306fe0::kUnkFlag2: GUESS(low); a flag without a community name
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWaterForm.h"

// The merged TESWaterForm declares flags, but neither this setter nor the kUnkFlag2 flag.
class TESWaterForm_306fe0 : public TESWaterForm
{
public:
    enum : std::uint8_t
    {
        kUnkFlag2 = 1 << 2
    };

    void Function306fe0(bool a_set);  // compared: 0x306fe0
};
static_assert(offsetof(TESWaterForm_306fe0, flags) == 0xB9, "TESWaterForm::flags offset");
