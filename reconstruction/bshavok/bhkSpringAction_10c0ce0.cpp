// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkSpringAction::Unk_2F, bhkSpringAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x10c0ce0 bhkSpringAction::Unk_2F
// CI hash: 0x10c0ce0 ?Unk_2F@bhkSpringAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10c0ea0 bhkSpringAction::Unk_2E
// CI hash: 0x10c0ea0 ?Unk_2E@bhkSpringAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkSpringAction_10c0ce0.h"

// Returns the spring settings, created on first use.
bhkCinfo* bhkSpringAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    a_created = cinfo == nullptr;
    if (!cinfo) {
        bhkSpringActionCinfo* newInfo = NewCinfo<bhkSpringActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok spring from the wrapper's settings.
void bhkSpringAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkSpringActionCinfo* info = static_cast<bhkSpringActionCinfo*>(a_cinfo);
    hkpSpringAction* spring = new hkpSpringAction(info->bodyA, info->bodyB, 0);
    spring->SetUnk74(info->unk44);
    spring->SetUnk78(info->unk48);
    spring->SetUnk70(info->unk40);
    spring->unk7C = info->unk4C;
    spring->unk7D = info->unk4D;
    spring->Functionba3510(info->unk20, info->unk30);
    AttachHavokObject(*this, spring);
    Unk_31(info);
}
