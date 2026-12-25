// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included merged headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp), the array types come from the header of the merged 0xfa21c0 (reconstruction/gamebryo/niparticle/NiPSysMeshUpdateModifier_fa21c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa1b60 NiPSysMeshUpdateModifier_fa1b60::NiPSysMeshUpdateModifier_fa1b60
// CI hash: 0xfa1b60 ??0NiPSysMeshUpdateModifier_fa1b60@@QEAA@PEBD@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "NiPSysMeshUpdateModifier_fa1b60.h"

// Names the modifier, gives it order 6500 and starts with an empty mesh array.
NiPSysMeshUpdateModifier_fa1b60::NiPSysMeshUpdateModifier_fa1b60(const char* a_name) :
    NiPSysModifier_fa1b60(BSFixedString(a_name), 6500)
{
}
