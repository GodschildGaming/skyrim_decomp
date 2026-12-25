// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included merged header).
// Code origin: original reconstruction from the pinned image listing; the types come from the header of the merged 0xfa21c0 (reconstruction/gamebryo/niparticle/NiPSysMeshUpdateModifier_fa21c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier: EXE_RTTI
// NiPSysMeshUpdateModifier_fa2160, meshes: GUESS(low)
#pragma once

#include "NiPSysMeshUpdateModifier_fa21c0.h"

// The merged NiPSysMeshUpdateModifier leaves its default constructor implicit; here it is a function of its own.
class NiPSysMeshUpdateModifier_fa2160 : public NiPSysModifier
{
public:
    NiPSysMeshUpdateModifier_fa2160();  // compared: 0xfa2160

    NiTObjectArray<NiPointer<NiAVObject>> meshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier_fa2160) == 0x48, "NiPSysMeshUpdateModifier size");
