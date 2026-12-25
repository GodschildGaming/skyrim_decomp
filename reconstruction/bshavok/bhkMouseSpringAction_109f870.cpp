// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMouseSpringAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetUnk60, GetUnk64, GetUnk6C: GUESS(low)
// 0x109f870 bhkMouseSpringAction::CopyCinfo
// CI hash: 0x109f870 ?CopyCinfo@bhkMouseSpringAction@@QEAAXPEAUbhkMouseSpringActionCinfo@@@Z
// Adapted bodies: none
#include "bhkMouseSpringAction_109f870.h"

// This step is a unit of its own because bhkMouseSpringAction::Unk_2F calls it out of line. The original grouping is not known.

// The value at 60 of the Havok mouse spring, or zero without one.
inline float GetUnk60(const bhkMouseSpringAction& a_wrapper)
{
    const hkpMouseSpringAction* spring = GetHavokObject<hkpMouseSpringAction>(a_wrapper);
    return spring ? spring->unk60 : 0.0f;
}

// The value at 64 of the Havok mouse spring, or zero without one.
inline float GetUnk64(const bhkMouseSpringAction& a_wrapper)
{
    const hkpMouseSpringAction* spring = GetHavokObject<hkpMouseSpringAction>(a_wrapper);
    return spring ? spring->unk64 : 0.0f;
}

// The value at 6C of the Havok mouse spring, or zero without one.
inline float GetUnk6C(const bhkMouseSpringAction& a_wrapper)
{
    const hkpMouseSpringAction* spring = GetHavokObject<hkpMouseSpringAction>(a_wrapper);
    return spring ? spring->unk6C : 0.0f;
}

// Copies the settings of the Havok mouse spring; without one they are all zero.
void bhkMouseSpringAction::CopyCinfo(bhkMouseSpringActionCinfo* a_info)
{
    bhkUnaryAction::CopyCinfo(a_info);
    a_info->unk30 = GetUnk60(*this);
    a_info->unk34 = GetUnk64(*this);
    a_info->unk3C = GetUnk6C(*this);

    const hkpMouseSpringAction* spring = GetHavokObject<hkpMouseSpringAction>(*this);
    if (spring) {
        a_info->unk10 = spring->unk40;
        a_info->unk20 = spring->unk50;
        a_info->unk38 = spring->unk68;
    } else {
        a_info->unk10.SetZero();
        a_info->unk20.SetZero();
        a_info->unk38 = 0.0f;
    }
}
