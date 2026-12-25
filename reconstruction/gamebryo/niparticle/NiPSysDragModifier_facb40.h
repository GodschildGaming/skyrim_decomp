// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragModifier: EXE_RTTI
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dragAxis, percentage, range, rangeFalloff: GUESS(low); as in NiPSysDragModifier_fac7a0.h, which spells the axis as three floats
// NiPSysDragModifier_facb40, dragObject, a_name, a_dragObject, a_dragAxis, a_percentage, a_range, a_rangeFalloff: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysRotationModifier_fb8bb0.h"
class NiAVObject;

// The merged NiPSysDragModifier headers declare no constructor with parameters, and their bases have none with a name and an order.
class NiPSysDragModifier_facb40 : public NiPSysModifier
{
public:
    NiPSysDragModifier_facb40(const char* a_name, NiAVObject* a_dragObject, const NiPoint3& a_dragAxis,
    float a_percentage, float a_range, float a_rangeFalloff);  // compared: 0xfacb40

    NiAVObject* dragObject;    // 30
    NiPoint3    dragAxis;      // 38
    float       percentage;    // 44
    float       range;         // 48
    float       rangeFalloff;  // 4C
};
static_assert(sizeof(NiPSysDragModifier_facb40) == 0x50, "NiPSysDragModifier size");
