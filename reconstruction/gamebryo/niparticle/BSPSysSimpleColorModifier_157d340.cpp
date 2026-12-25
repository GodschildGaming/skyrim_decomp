// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x157d340 BSPSysSimpleColorModifier_157d340::BSPSysSimpleColorModifier_157d340
// CI hash: 0x157d340 ??0BSPSysSimpleColorModifier_157d340@@QEAA@PEBDAEBUNiColorA@@11MMMMMM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "BSPSysSimpleColorModifier_157d340.h"

// Names the modifier, gives it order 3000 and stores the three colours and the six life percentages; strip data starts off.
BSPSysSimpleColorModifier_157d340::BSPSysSimpleColorModifier_157d340(const char* a_name, const NiColorA& a_color1, const NiColorA& a_color2,
    const NiColorA& a_color3, float a_fadeInPercent, float a_fadeOutPercent, float a_color1EndPercent,
    float a_color2StartPercent, float a_color2EndPercent, float a_color3StartPercent) :
    NiPSysModifier(BSFixedString(a_name), 3000),
    color1(a_color1),
    color2(a_color2),
    color3(a_color3),
    fadeInPercent(a_fadeInPercent),
    fadeOutPercent(a_fadeOutPercent),
    color1EndPercent(a_color1EndPercent),
    color2StartPercent(a_color2StartPercent),
    color2EndPercent(a_color2EndPercent),
    color3StartPercent(a_color3StartPercent),
    usesStripData(false)
{
}
