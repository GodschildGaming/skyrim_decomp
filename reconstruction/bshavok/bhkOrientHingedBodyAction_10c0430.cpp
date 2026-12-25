// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkOrientHingedBodyAction::Unk_2F, bhkOrientHingedBodyAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkOrientHingedBodyAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// 0x10c0430 bhkOrientHingedBodyAction::Unk_2F
// CI hash: 0x10c0430 ?Unk_2F@bhkOrientHingedBodyAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10c0620 bhkOrientHingedBodyAction::Unk_2E
// CI hash: 0x10c0620 ?Unk_2E@bhkOrientHingedBodyAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkOrientHingedBodyAction_10c0430.h"

// Copies the settings of the Havok action, which has to exist.
inline void bhkOrientHingedBodyAction::CopyCinfo(bhkOrientHingedBodyActionCinfo* a_info)
{
    bhkUnaryAction::CopyCinfo(a_info);

    const hkOrientHingedBodyAction* action = GetHavokObject<hkOrientHingedBodyAction>(*this);
    CopyVector(a_info->unk10, action->unk40);
    CopyVector(a_info->unk20, action->unk50);
    a_info->unk30 = action->unk70;
    a_info->unk34 = action->unk74;
}

// Returns the hinged body action settings, created on first use.
bhkCinfo* bhkOrientHingedBodyAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkOrientHingedBodyActionCinfo* newInfo = NewCinfo<bhkOrientHingedBodyActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok hinged body action from the wrapper's settings.
void bhkOrientHingedBodyAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkOrientHingedBodyActionCinfo* info = static_cast<bhkOrientHingedBodyActionCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkOrientHingedBodyAction(info->body, info->unk10, info->unk20, info->unk30, info->unk34, 0));
    Unk_31(info);
}
