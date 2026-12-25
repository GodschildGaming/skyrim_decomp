// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb1910 NiPSysGrowFadeModifier_fb1910::NiPSysGrowFadeModifier_fb1910
// CI hash: 0xfb1910 ??0NiPSysGrowFadeModifier_fb1910@@QEAA@PEBDMGMGM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "NiPSysGrowFadeModifier_fb1910.h"

// Names the modifier, gives it order 3000 and stores the grow and fade parameters with the base scale.
NiPSysGrowFadeModifier_fb1910::NiPSysGrowFadeModifier_fb1910(const char* a_name, float a_growTime, std::uint16_t a_growGeneration, float a_fadeTime,
    std::uint16_t a_fadeGeneration, float a_baseScale) :
    NiPSysModifier(BSFixedString(a_name), 3000),
    growTime(a_growTime),
    growGeneration(a_growGeneration),
    fadeTime(a_fadeTime),
    fadeGeneration(a_fadeGeneration),
    baseScale(a_baseScale)
{
}
