// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkGroupConstraint::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// 0x10b7370 bhkGroupConstraint::Unk_2F
// CI hash: 0x10b7370 ?Unk_2F@bhkGroupConstraint@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: none
#include "bhkGroupConstraint_10b7370.h"

// Returns the group constraint settings, created on first use.
bhkCinfo* bhkGroupConstraint::Unk_2F(bool& a_created)
{
    AutoMemContext context(kConstraintMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        cinfo = NewCinfo<hkConstraintCinfo>();
        if (referencedObject) {
            CopyConstraintCinfo(static_cast<hkConstraintCinfo*>(cinfo));
        }
    }
    return cinfo;
}
