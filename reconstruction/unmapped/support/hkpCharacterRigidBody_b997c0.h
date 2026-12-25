// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h, unmapped/support/RagdollFurnitureListener_403a50.h and bshavok/BhkCharRigidBodyController_109b570.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpCharacterRigidBody_b997c0: GUESS(low) EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of hkpCharacterRigidBody (bshavok/BhkCharRigidBodyController_109b570.h), which lacks the member used here; CrashLogger lists the address under ahkpCharacterRigidBody
// SetAngularVelocity, a_velocity, unk00, body, kFirstThree, difference, magnitude: GUESS(low)
// g_tolerance17f4250: GUESS(low); not yet defined in this repository
// hkpRigidBody, WakeAndSetAngularVelocity, motion, angularVelocity: from bshavok/bhkRigidBody.h, labelled there
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
// g_ragdollAbsMask: from unmapped/support/RagdollFurnitureListener_403a50.h, labelled there (included by the .cpp)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/bhkRigidBody.h"
#include "../../bshavok/hkVector4.h"

// guess: how far a component may be off and still count as equal, once for each component.
extern const __m128 g_tolerance17f4250;  // external: 0x17f4250

class hkpCharacterRigidBody_b997c0
{
public:
    // Wakes the body and gives it a_velocity as its angular velocity, unless each of the first three components of the one it
    // has is already within the tolerance of a_velocity.
    void SetAngularVelocity(const hkVector4& a_velocity);  // compared: 0xb997c0

    std::uint64_t unk00[4];  // 00, only keeps the offsets
    hkpRigidBody* body;      // 20
};
static_assert(offsetof(hkpCharacterRigidBody_b997c0, body) == 0x20, "hkpCharacterRigidBody_b997c0::body offset");
