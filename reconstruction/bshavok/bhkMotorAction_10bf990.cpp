// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMotorAction::Unk_2F, bhkMotorAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkMotorAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetUnk40, GetUnk50, GetUnk54: GUESS(low)
// 0x10bf990 bhkMotorAction::Unk_2F
// CI hash: 0x10bf990 ?Unk_2F@bhkMotorAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10bfbb0 bhkMotorAction::Unk_2E
// CI hash: 0x10bfbb0 ?Unk_2E@bhkMotorAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkMotorAction_10bf990.h"

// The vector at 40 of the Havok motor, or zero without one.
inline const hkVector4& GetUnk40(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk40 : g_zeroVector;
}

// The value at 50 of the Havok motor, or zero without one.
inline float GetUnk50(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk50 : 0.0f;
}

// The value at 54 of the Havok motor, or zero without one.
inline float GetUnk54(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk54 : 0.0f;
}

// Copies the settings of the Havok motor; the flag at 28 is always set.
inline void bhkMotorAction::CopyCinfo(bhkMotorActionCinfo* a_info)
{
    bhkUnaryAction::CopyCinfo(a_info);
    a_info->unk28 = true;
    a_info->unk10 = GetUnk40(*this);
    a_info->unk24 = GetUnk54(*this);
    a_info->unk20 = GetUnk50(*this);
}

// Returns the motor settings, created on first use.
bhkCinfo* bhkMotorAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkMotorActionCinfo* newInfo = NewCinfo<bhkMotorActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok motor from the wrapper's settings.
void bhkMotorAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkMotorActionCinfo* info = static_cast<bhkMotorActionCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpMotorAction(info->body, info->unk10, info->unk20, info->unk24));
    Unk_31(info);
}
