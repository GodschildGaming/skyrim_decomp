// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkAngularDashpotAction::Unk_2F, bhkAngularDashpotAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkAngularDashpotAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetRotation, GetUnk50, GetUnk54: GUESS(low)
// 0x10bca60 bhkAngularDashpotAction::Unk_2F
// CI hash: 0x10bca60 ?Unk_2F@bhkAngularDashpotAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10bcca0 bhkAngularDashpotAction::Unk_2E
// CI hash: 0x10bcca0 ?Unk_2E@bhkAngularDashpotAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkAngularDashpotAction_10bca60.h"

// The rotation of the Havok dashpot, or the identity without one.
inline const hkQuaternion& GetRotation(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk40 : g_identityQuaternion;
}

// The value at 50 of the Havok dashpot, or zero without one.
inline float GetUnk50(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk50 : 0.0f;
}

// The value at 54 of the Havok dashpot, or zero without one.
inline float GetUnk54(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk54 : 0.0f;
}

// Copies the settings of the Havok dashpot; without one the numbers are zero and the rotation is the identity.
inline void bhkAngularDashpotAction::CopyCinfo(bhkAngularDashpotActionCinfo* a_info)
{
    bhkBinaryAction::CopyCinfo(a_info);
    a_info->unk34 = GetUnk54(*this);
    a_info->rotation = GetRotation(*this);
    a_info->unk30 = GetUnk50(*this);
}

// Returns the angular dashpot settings, created on first use.
bhkCinfo* bhkAngularDashpotAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkAngularDashpotActionCinfo* newInfo = NewCinfo<bhkAngularDashpotActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok angular dashpot from the wrapper's settings.
void bhkAngularDashpotAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkAngularDashpotActionCinfo* info = static_cast<bhkAngularDashpotActionCinfo*>(a_cinfo);
    hkpAngularDashpotAction* dashpot = new hkpAngularDashpotAction(info->bodyA, info->bodyB, 0);
    dashpot->SetUnk50(info->unk30);
    dashpot->SetUnk54(info->unk34);
    dashpot->SetUnk40(info->rotation.x, info->rotation.y, info->rotation.z, info->rotation.w);
    AttachHavokObject(*this, dashpot);
    Unk_31(info);
}
