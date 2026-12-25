// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkLiquidAction::Unk_2F, bhkLiquidAction::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkLiquidAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// NiCollisionObject, NiCollisionObject::sceneObject, NiAVObject::parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCollisionObject: GUESS(low)
// 0x10be9e0 bhkLiquidAction::Unk_2F
// CI hash: 0x10be9e0 ?Unk_2F@bhkLiquidAction@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10bebc0 bhkLiquidAction::Unk_2E
// CI hash: 0x10bebc0 ?Unk_2E@bhkLiquidAction@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkLiquidAction_10be9e0.h"

// Copies the settings the wrapper keeps itself.
inline void bhkLiquidAction::CopyCinfo(bhkLiquidActionCinfo* a_info)
{
    bhkUnaryAction::CopyCinfo(a_info);
    a_info->unk10 = unk30;
    a_info->unk14 = unk34;
    a_info->unk18 = unk28;
    a_info->unk1C = unk2C;
}

// Returns the liquid settings, created on first use.
bhkCinfo* bhkLiquidAction::Unk_2F(bool& a_created)
{
    AutoMemContext context(kActionMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkLiquidActionCinfo* newInfo = NewCinfo<bhkLiquidActionCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok liquid action from the wrapper's settings.
void bhkLiquidAction::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkLiquidActionCinfo* info = static_cast<bhkLiquidActionCinfo*>(a_cinfo);
    unk30 = info->unk10;
    unk34 = info->unk14;
    unk28 = info->unk18;
    unk2C = info->unk1C;
    AttachHavokObject(*this, new hkLiquidAction(info->body, 0));

    NiCollisionObject* collisionObject = GetCollisionObject(info->body);
    if (collisionObject && collisionObject->sceneObject && collisionObject->sceneObject->parent) {
        Function10bddf0(collisionObject->sceneObject->parent);
    }
    Unk_31(info);
}
