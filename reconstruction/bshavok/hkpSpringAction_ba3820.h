// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSpringAction: EXE_RTTI STANDIN; only what these functions need is declared
// Clone, unk40, unk50, unk60, unk70, unk74, unk78, unk7C, unk7D: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAction_ba29d0.h"

class hkpSpringAction : public hkpBinaryAction
{
public:
    hkpSpringAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba3420
    hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const override;

    std::uint8_t unk40[0x10];  // 40
    hkVector4 unk50;           // 50
    hkVector4 unk60;           // 60
    float unk70;               // 70
    float unk74;               // 74
    float unk78;               // 78
    hkBool unk7C;              // 7C
    hkBool unk7D;              // 7D
};
