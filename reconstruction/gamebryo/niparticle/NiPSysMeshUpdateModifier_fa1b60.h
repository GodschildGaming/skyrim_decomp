// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included merged headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp), the array types come from the header of the merged 0xfa21c0 (reconstruction/gamebryo/niparticle/NiPSysMeshUpdateModifier_fa21c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier: EXE_RTTI
// NiPSysMeshUpdateModifier_fa1b60, NiPSysModifier_fa1b60, unk10, meshes, a_name, a_order: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include "NiPSysMeshUpdateModifier_fa21c0.h"
#include "bscore/BSFixedString.h"

// The NiPSysModifier of the included header lacks the constructor with a name and an order.
class NiPSysModifier_fa1b60 : public NiObject
{
public:
    NiPSysModifier_fa1b60(const BSFixedString& a_name, std::uint32_t a_order);  // callee at 0xfa12f0, declared only
    ~NiPSysModifier_fa1b60() override;

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier_fa1b60) == 0x30, "NiPSysModifier size");

// The merged NiPSysMeshUpdateModifier headers declare no constructor with a name.
class NiPSysMeshUpdateModifier_fa1b60 : public NiPSysModifier_fa1b60
{
public:
    explicit NiPSysMeshUpdateModifier_fa1b60(const char* a_name);  // compared: 0xfa1b60

    NiTObjectArray<NiPointer<NiAVObject>> meshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier_fa1b60) == 0x48, "NiPSysMeshUpdateModifier size");
