// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMotorAction: EXE_RTTI STANDIN; only what these functions need is declared
// Clone, axis, unk50, unk54, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAction_ba29d0.h"

class hkpMotorAction : public hkpUnaryAction
{
public:
    hkpMotorAction(hkpRigidBody* a_body, const hkVector4& a_axis, float a_arg3, float a_arg4);  // callee at 0xba2cc0
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    hkVector4 axis;  // 40
    float unk50;     // 50
    float unk54;     // 54
    hkBool unk58;    // 58
};
