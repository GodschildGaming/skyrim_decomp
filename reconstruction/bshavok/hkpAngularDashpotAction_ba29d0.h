// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAngularDashpotAction: EXE_RTTI STANDIN; only what these functions need is declared
// Clone, unk40, unk50, unk54: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAction_ba29d0.h"

class hkpAngularDashpotAction : public hkpBinaryAction
{
public:
    hkpAngularDashpotAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba2750
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    hkVector4 unk40;  // 40
    float unk50;      // 50
    float unk54;      // 54
};
