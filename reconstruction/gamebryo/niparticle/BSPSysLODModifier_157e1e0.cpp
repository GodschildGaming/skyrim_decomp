// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x157e1e0 BSPSysLODModifier_157e1e0::BSPSysLODModifier_157e1e0
// CI hash: 0x157e1e0 ??0BSPSysLODModifier_157e1e0@@QEAA@PEBDMMMM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "BSPSysLODModifier_157e1e0.h"

// Names the modifier, gives it order 1 and stores the distance band with the two scales reached at its end.
BSPSysLODModifier_157e1e0::BSPSysLODModifier_157e1e0(const char* a_name, float a_startDistance, float a_endDistance, float a_endEmitScale, float a_endSizeScale) :
    NiPSysModifier(BSFixedString(a_name), 1),
    startDistance(a_startDistance),
    endDistance(a_endDistance),
    endEmitScale(a_endEmitScale),
    endSizeScale(a_endSizeScale)
{
}
