// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f5210 MissileProjectile_7f5210::`scalar deleting destructor'
// CI hash: 0x7f5210 ??_GMissileProjectile_7f5210@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MissileProjectile_7f5210.h"

// Takes the named child of a limb-pinning missile off its parent, then prepares the reference for destruction.
MissileProjectile_7f5210::~MissileProjectile_7f5210()
{
    if (baseObject->PinsLimbs() && Get3D2()) {
        NiAVObject* root = Get3D2();
        const FixedStrings_7f5210* strings = FixedStrings_7f5210::GetSingleton();
        NiAVObject* child = root->GetObjectByName(strings->unk1F8);
        if (child) {
            child->parent->DetachChild2(child);
        }
    }
    Predestroy();
}
