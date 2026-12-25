// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier: EXE_RTTI
// NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared NiQuatTransform.h
// color1, color2, color3: GUESS(low); three members here, one array of three in BSPSysSimpleColorModifier_157ce40.h
// fadeInPercent, fadeOutPercent, color1EndPercent, color2StartPercent, color2EndPercent, color3StartPercent, usesStripData: GUESS(low); as in BSPSysSimpleColorModifier_157ce40.h
// BSPSysSimpleColorModifier_157d340, a_name, a_color1, a_color2, a_color3, a_fadeInPercent, a_fadeOutPercent, a_color1EndPercent, a_color2StartPercent, a_color2EndPercent, a_color3StartPercent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPSysStripUpdateModifier_1002b50.h"
#include "gamebryo/nimain/NiQuatTransform.h"

// The merged BSPSysSimpleColorModifier headers declare no constructor with parameters, and their bases have none with a name and an order.
class BSPSysSimpleColorModifier_157d340 : public NiPSysModifier
{
public:
    BSPSysSimpleColorModifier_157d340(const char* a_name, const NiColorA& a_color1, const NiColorA& a_color2,
    const NiColorA& a_color3, float a_fadeInPercent, float a_fadeOutPercent, float a_color1EndPercent,
    float a_color2StartPercent, float a_color2EndPercent, float a_color3StartPercent);  // compared: 0x157d340

    NiColorA color1;              // 30
    NiColorA color2;              // 40
    NiColorA color3;              // 50
    float    fadeInPercent;       // 60
    float    fadeOutPercent;      // 64
    float    color1EndPercent;    // 68
    float    color2StartPercent;  // 6C
    float    color2EndPercent;    // 70
    float    color3StartPercent;  // 74
    bool     usesStripData;       // 78
};
static_assert(sizeof(BSPSysSimpleColorModifier_157d340) == 0x80, "BSPSysSimpleColorModifier size");
