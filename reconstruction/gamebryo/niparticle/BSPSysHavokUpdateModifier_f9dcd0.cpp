// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0xfcb740.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9dcd0 BSPSysHavokUpdateModifier_f9dcd0::Functionf9dcd0
// CI hash: 0xf9dcd0 ?Functionf9dcd0@BSPSysHavokUpdateModifier_f9dcd0@@QEAAXAEBV?$NiPointer@VNiObject@@@@@Z
// Adapted bodies: the compared body, from its twin 0xfcb740 (reconstruction/unmapped/support/Objfcb740.cpp); the assignment itself is the one of the shared NiPointer.
#include "BSPSysHavokUpdateModifier_f9dcd0.h"

// Replaces the object held at 0x50, taking a reference to the new one and dropping the one to the old.
void BSPSysHavokUpdateModifier_f9dcd0::Functionf9dcd0(const NiPointer<NiObject>& a_object)
{
    unk50 = a_object;
}
