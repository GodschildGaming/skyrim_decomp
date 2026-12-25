// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb79e20 hkpCallbackConstraintMotor::Clone
// CI hash: 0xb79e20 ?Clone@hkpCallbackConstraintMotor@@UEBAPEAVhkpConstraintMotor@@XZ
// Adapted bodies: none.
#include "hkpCallbackConstraintMotor_b79e20.h"

// A copy of this motor.
hkpConstraintMotor* hkpCallbackConstraintMotor::Clone() const
{
    return new hkpCallbackConstraintMotor(*this);
}
