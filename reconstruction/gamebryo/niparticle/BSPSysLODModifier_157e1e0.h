// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysLODModifier: EXE_RTTI
// startDistance, endDistance, endEmitScale, endSizeScale: GUESS(low); as in BSPSysLODModifier_157e280.h
// BSPSysLODModifier_157e1e0, a_name, a_startDistance, a_endDistance, a_endEmitScale, a_endSizeScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPSysStripUpdateModifier_1002b50.h"

// The merged BSPSysLODModifier headers declare no constructor with parameters, and their bases have none with a name and an order.
class BSPSysLODModifier_157e1e0 : public NiPSysModifier
{
public:
    BSPSysLODModifier_157e1e0(const char* a_name, float a_startDistance, float a_endDistance, float a_endEmitScale, float a_endSizeScale);  // compared: 0x157e1e0

    float startDistance;  // 30
    float endDistance;    // 34
    float endEmitScale;   // 38
    float endSizeScale;   // 3C
};
static_assert(sizeof(BSPSysLODModifier_157e1e0) == 0x40, "BSPSysLODModifier size");
