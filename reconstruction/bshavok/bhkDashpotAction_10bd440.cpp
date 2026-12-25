// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkDashpotAction::Unk_2F, bhkDashpotAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x10bd440 bhkDashpotAction::Unk_2F
// CI hash: 0x10bd440 ?Unk_2F@bhkDashpotAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10bd5b0 bhkDashpotAction::Unk_2E
// CI hash: 0x10bd5b0 ?Unk_2E@bhkDashpotAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkDashpotAction_10bd440.h"

// Returns the dashpot settings, created on first use.
bhkCinfo* bhkDashpotAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkDashpotActionCinfo* newInfo = NewCinfo<bhkDashpotActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok dashpot from the wrapper's settings.
void bhkDashpotAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkDashpotActionCinfo* info = static_cast<bhkDashpotActionCinfo*>(a_cinfo);
    hkpDashpotAction* dashpot = new hkpDashpotAction(info->bodyA, info->bodyB, 0);
    dashpot->SetVectors(info->unk20, info->unk30);
    dashpot->SetUnk60(info->unk40);
    dashpot->SetUnk64(info->unk44);
    AttachHavokObject(*this, dashpot);
    Unk_31(info);
}
