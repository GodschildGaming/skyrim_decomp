// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bc5f0::cellFlags, TESObjectCELL_2bc5f0::interior, InteriorData_2bc5f0::lightFadeEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_2bc5f0, InteriorData_2bc5f0, SetLightFadeEnd, cellFlagsHigh, kInterior, kUseSkyLightingHigh, unk00, unk42, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InteriorData_2bc5f0
{
    std::uint8_t unk00[0x54];  // 00
    float lightFadeEnd;  // 54
};
static_assert(offsetof(InteriorData_2bc5f0, lightFadeEnd) == 0x54, "InteriorData_2bc5f0::lightFadeEnd offset");

// A partial view: the merged TESObjectCELL_2b9710.h keeps these members private and defines the interior data in its source file.
class TESObjectCELL_2bc5f0
{
public:
    void SetLightFadeEnd(float a_value);

    enum : std::uint8_t
    {
        kInterior = 1 << 0,
        kUseSkyLightingHigh = 1 << 0
    };

    std::uint8_t unk00[0x40];        // 00
    std::uint8_t cellFlags;          // 40
    std::uint8_t cellFlagsHigh;      // 41
    std::uint8_t unk42[0x26];        // 42
    InteriorData_2bc5f0* interior;  // 68
};
static_assert(offsetof(TESObjectCELL_2bc5f0, interior) == 0x68, "TESObjectCELL_2bc5f0::interior offset");
