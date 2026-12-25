// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkSpringAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// 0x10c11a0 bhkSpringAction::CopyCinfo
// CI hash: 0x10c11a0 ?CopyCinfo@bhkSpringAction@@QEAAXPEAUbhkSpringActionCinfo@@@Z
// Adapted bodies: none
#include "bhkSpringAction_10c11a0.h"

// This step is a unit of its own because bhkSpringAction::Unk_2F calls it out of line. The original grouping is not known.

// Copies the settings of the Havok spring, if there is one.
void bhkSpringAction::CopyCinfo(bhkSpringActionCinfo* a_info)
{
    bhkBinaryAction::CopyCinfo(a_info);

    const hkpSpringAction* spring = GetHavokObject<hkpSpringAction>(*this);
    if (spring) {
        a_info->unk40 = spring->unk70;
        a_info->unk44 = spring->unk74;
        a_info->unk48 = spring->unk78;
        a_info->unk20 = spring->unk50;
        a_info->unk30 = spring->unk60;
        a_info->unk4C = spring->unk7C;
        a_info->unk4D = spring->unk7D;
    }
}
