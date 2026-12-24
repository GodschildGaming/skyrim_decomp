// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bc510::cellFlags, TESObjectCELL_2bc510::interior, InteriorData_2bc510::clipDist: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_2bc510, InteriorData_2bc510, SetDataClipDist, cellFlagsHigh, kInterior, kUseSkyLightingHigh, unk00, unk42, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InteriorData_2bc510
{
    std::uint8_t unk00[0x20];  // 00
    float clipDist;  // 20
};
static_assert(offsetof(InteriorData_2bc510, clipDist) == 0x20, "InteriorData_2bc510::clipDist offset");

// A partial view: the merged TESObjectCELL_2b9710.h keeps these members private and defines the interior data in its source file.
class TESObjectCELL_2bc510
{
public:
    void SetDataClipDist(float a_value);

    enum : std::uint8_t
    {
        kInterior = 1 << 0,
        kUseSkyLightingHigh = 1 << 0
    };

    std::uint8_t unk00[0x40];        // 00
    std::uint8_t cellFlags;          // 40
    std::uint8_t cellFlagsHigh;      // 41
    std::uint8_t unk42[0x26];        // 42
    InteriorData_2bc510* interior;  // 68
};
static_assert(offsetof(TESObjectCELL_2bc510, interior) == 0x68, "TESObjectCELL_2bc510::interior offset");
