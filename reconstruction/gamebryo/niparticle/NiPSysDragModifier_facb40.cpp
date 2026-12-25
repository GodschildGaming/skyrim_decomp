// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfacb40 NiPSysDragModifier_facb40::NiPSysDragModifier_facb40
// CI hash: 0xfacb40 ??0NiPSysDragModifier_facb40@@QEAA@PEBDPEAVNiAVObject@@AEBUNiPoint3@@MMM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "NiPSysDragModifier_facb40.h"

// Names the modifier, gives it order 4000 and stores the drag object, the drag axis and the three drag parameters.
NiPSysDragModifier_facb40::NiPSysDragModifier_facb40(const char* a_name, NiAVObject* a_dragObject, const NiPoint3& a_dragAxis,
    float a_percentage, float a_range, float a_rangeFalloff) :
    NiPSysModifier(BSFixedString(a_name), 4000),
    dragObject(a_dragObject)
{
    dragAxis.x = a_dragAxis.x;
    dragAxis.y = a_dragAxis.y;
    dragAxis.z = a_dragAxis.z;
    percentage = a_percentage;
    range = a_range;
    rangeFalloff = a_rangeFalloff;
}
