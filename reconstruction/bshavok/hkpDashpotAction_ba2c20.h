// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpDashpotAction: EXE_RTTI STANDIN; only what these functions need is declared
// Clone, unk40, unk50, unk60, unk64, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAction_ba29d0.h"

class hkpDashpotAction : public hkpBinaryAction
{
public:
    hkpDashpotAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba2a60
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
    float unk60;      // 60
    float unk64;      // 64
    hkVector4 unk70;  // 70
};
