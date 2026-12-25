// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSubTexModifier: EXE_RTTI
// startFrame, startFrameFudge, endFrame, loopStartFrame, loopStartFrameFudge, frameCount, frameCountFudge: GUESS(low); as in BSPSysSubTexModifier_1003240.h
// BSPSysSubTexModifier_1003380, a_name, a_startFrame, a_startFrameFudge, a_endFrame, a_loopStartFrame, a_loopStartFrameFudge, a_frameCount, a_frameCountFudge: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPSysStripUpdateModifier_1002b50.h"

// The merged BSPSysSubTexModifier headers declare no constructor with parameters, and their bases have none with a name and an order.
class BSPSysSubTexModifier_1003380 : public NiPSysModifier
{
public:
    BSPSysSubTexModifier_1003380(const char* a_name, float a_startFrame, float a_startFrameFudge, float a_endFrame,
    float a_loopStartFrame, float a_loopStartFrameFudge, float a_frameCount, float a_frameCountFudge);  // compared: 0x1003380

    float startFrame;          // 30
    float startFrameFudge;     // 34
    float endFrame;            // 38
    float loopStartFrame;      // 3C
    float loopStartFrameFudge; // 40
    float frameCount;          // 44
    float frameCountFudge;     // 48
};
static_assert(offsetof(BSPSysSubTexModifier_1003380, frameCountFudge) == 0x48, "frameCountFudge offset");
