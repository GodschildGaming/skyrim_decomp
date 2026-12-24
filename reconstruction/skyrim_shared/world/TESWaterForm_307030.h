// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow each compared listing.
// Adapted bodies: both setters, from their twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm_307030: GUESS(low); a view of the merged class, for setters that it does not declare
// TESWaterForm_307030::SetEnableFlowmap, ::SetBlendNormals: GUESS(low); named after the flag each one sets
// TESWaterForm_307030::Flag, kEnableFlowmap, kBlendNormals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "TESWaterForm.h"

// The merged TESWaterForm holds the flags byte at 0xB9 and the getters of these two bits, but not the setters.
class TESWaterForm_307030 : public TESWaterForm
{
public:
    enum Flag : std::uint8_t
    {
        kEnableFlowmap = 1 << 3,
        kBlendNormals = 1 << 4
    };

    void SetEnableFlowmap(bool a_set);  // compared: 0x307030
    void SetBlendNormals(bool a_set);  // compared: 0x307080
};
