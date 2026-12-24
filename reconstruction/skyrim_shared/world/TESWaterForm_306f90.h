// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x270a70 (reconstruction/skyrim_shared/world/TESGrass_270430.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm_306f90: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESWaterForm with the one member function and flag this unit needs
// TESWaterForm_306f90::SetDangerous: GUESS(low); the counterpart of GetDangerous, which reads the same bit
// TESWaterForm_306f90::kCauseDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWaterForm.h"

// The merged TESWaterForm declares flags, but neither this setter nor the kCauseDamage flag.
class TESWaterForm_306f90 : public TESWaterForm
{
public:
    enum : std::uint8_t
    {
        kCauseDamage = 1 << 0
    };

    void SetDangerous(bool a_set);  // compared: 0x306f90
};
static_assert(offsetof(TESWaterForm_306f90, flags) == 0xB9, "TESWaterForm::flags offset");
