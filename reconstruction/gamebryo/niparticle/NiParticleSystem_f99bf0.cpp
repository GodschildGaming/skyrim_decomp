// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and symbol-map names through the included shared headers).
// Code origin: written from the pinned image listing; the lookup follows the merged 0xefc9f0 (reconstruction/gamebryo/nimain/BSGeometry_efc9f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf99bf0 NiParticleSystem_f99bf0::ProcessClone
// CI hash: 0xf99bf0 ?ProcessClone@NiParticleSystem_f99bf0@@UEAAXAEAVNiCloningProcess@@@Z
// Adapted bodies: the clone lookup, after the merged 0xefc9f0 (reconstruction/gamebryo/nimain/BSGeometry_efc9f0.cpp)
#include "NiParticleSystem_f99bf0.h"

// Processes the geometry base, every modifier and the particle data. The system's own clone is looked up, but the
// result is not used.
void NiParticleSystem_f99bf0::ProcessClone(NiCloningProcess& a_cloning)
{
    BSGeometry::ProcessClone(a_cloning);
    NiObject* clone = nullptr;
    a_cloning.GetClone(this, clone);
    NiTListItem<NiPSysModifier_f99bf0*>* item = modifierList.head;
    while (item) {
        NiPSysModifier_f99bf0*& modifier = item->GetElement();
        item = item->next;
        modifier->ProcessClone(a_cloning);
    }
    particleData->ProcessClone(a_cloning);
}
