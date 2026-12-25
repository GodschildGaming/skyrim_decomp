// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1003380 BSPSysSubTexModifier_1003380::BSPSysSubTexModifier_1003380
// CI hash: 0x1003380 ??0BSPSysSubTexModifier_1003380@@QEAA@PEBDMMMMMMM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "BSPSysSubTexModifier_1003380.h"

// Names the modifier, gives it order 3000 and stores the seven sub-texture frame parameters.
BSPSysSubTexModifier_1003380::BSPSysSubTexModifier_1003380(const char* a_name, float a_startFrame, float a_startFrameFudge, float a_endFrame,
    float a_loopStartFrame, float a_loopStartFrameFudge, float a_frameCount, float a_frameCountFudge) :
    NiPSysModifier(BSFixedString(a_name), 3000),
    startFrame(a_startFrame),
    startFrameFudge(a_startFrameFudge),
    endFrame(a_endFrame),
    loopStartFrame(a_loopStartFrame),
    loopStartFrameFudge(a_loopStartFrameFudge),
    frameCount(a_frameCount),
    frameCountFudge(a_frameCountFudge)
{
}
