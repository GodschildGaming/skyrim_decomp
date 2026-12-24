// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2e3c40 (reconstruction/skyrim_shared/refs/TESObjectREFR.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type number of TESObjectLIGH
// TESObjectREFR_2e3b60, Function2e3b60, kUnknownFlag200: GUESS(low)
#pragma once

#include <cstdint>

#include "TESObjectREFR_2e3b80.h"

// The merged TESObjectREFR of 0x2e3b80, which sets the flag that this function reads.
class TESObjectREFR_2e3b60 : public TESObjectREFR
{
public:
    static constexpr std::uint8_t kLight = 0x1F;
    static constexpr std::uint32_t kUnknownFlag200 = 1u << 9;

    bool Function2e3b60() const;  // compared: 0x2e3b60
};
