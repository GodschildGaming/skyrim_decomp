// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier: EXE_RTTI
// growTime, growGeneration, fadeTime, fadeGeneration, baseScale: GUESS(low); as in NiPSysGrowFadeModifier_fb1530.h
// NiPSysGrowFadeModifier_fb1910, a_name, a_growTime, a_growGeneration, a_fadeTime, a_fadeGeneration, a_baseScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPSysStripUpdateModifier_1002b50.h"

// The merged NiPSysGrowFadeModifier headers declare no constructor with parameters, and their bases have none with a name and an order.
class NiPSysGrowFadeModifier_fb1910 : public NiPSysModifier
{
public:
    NiPSysGrowFadeModifier_fb1910(const char* a_name, float a_growTime, std::uint16_t a_growGeneration, float a_fadeTime,
    std::uint16_t a_fadeGeneration, float a_baseScale);  // compared: 0xfb1910

    float         growTime;        // 30
    std::uint16_t growGeneration;  // 34
    float         fadeTime;        // 38
    std::uint16_t fadeGeneration;  // 3C
    float         baseScale;       // 40
};
static_assert(offsetof(NiPSysGrowFadeModifier_fb1910, fadeTime) == 0x38, "fadeTime offset");
static_assert(offsetof(NiPSysGrowFadeModifier_fb1910, baseScale) == 0x40, "baseScale offset");
