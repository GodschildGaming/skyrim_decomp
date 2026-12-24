// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bbed0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of TESObjectCELL
// cellFlags, interior, kInterior, kUseSkyLightingHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two flag bytes are one 16-bit field there
// cellFlagsHigh, SetAmbientColor, a_color: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSLightingTemplate_295600.h"

// The merged TESObjectCELL_2b9710.h has no such setter and keeps these members private.
class TESObjectCELL_2bbed0
{
public:
    static constexpr std::uint8_t kInterior = 1 << 0;
    static constexpr std::uint8_t kUseSkyLightingHigh = 1 << 0;

    void SetAmbientColor(PackedColor a_color);  // compared: 0x2bbed0

    std::uint8_t unk00[0x40];    // 00
    std::uint8_t cellFlags;      // 40
    std::uint8_t cellFlagsHigh;  // 41
    std::uint8_t unk42[0x26];    // 42
    INTERIOR_DATA* interior;     // 68
};
static_assert(offsetof(TESObjectCELL_2bbed0, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL_2bbed0, interior) == 0x68, "interior offset");
