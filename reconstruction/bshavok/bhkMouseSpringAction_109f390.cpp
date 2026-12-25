// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMouseSpringAction::Unk_2F, bhkMouseSpringAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x109f390 bhkMouseSpringAction::Unk_2F
// CI hash: 0x109f390 ?Unk_2F@bhkMouseSpringAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x109f550 bhkMouseSpringAction::Unk_2E
// CI hash: 0x109f550 ?Unk_2E@bhkMouseSpringAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkMouseSpringAction_109f390.h"

// Returns the mouse spring settings, created on first use.
bhkCinfo* bhkMouseSpringAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkMouseSpringActionCinfo* newInfo = NewCinfo<bhkMouseSpringActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok mouse spring from the wrapper's settings.
void bhkMouseSpringAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkMouseSpringActionCinfo* info = static_cast<bhkMouseSpringActionCinfo*>(a_cinfo);
    hkpMouseSpringAction* spring = new hkpMouseSpringAction(info->unk10, info->unk20, info->unk30, info->unk34, info->unk3C, info->body, nullptr);
    spring->SetUnk68(info->unk38);
    AttachHavokObject(*this, spring);
    Unk_31(info);
}
