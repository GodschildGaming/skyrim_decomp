// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkGroupConstraint: EXE_RTTI
#pragma once

#include "hkConstraintCinfo.h"

// A wrapper whose settings are the common ones alone. The class overrides more slots; they are left out here.
class bhkGroupConstraint : public bhkConstraint
{
public:
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F
};
