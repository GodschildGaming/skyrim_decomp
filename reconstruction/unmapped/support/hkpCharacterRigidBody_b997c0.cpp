// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h, unmapped/support/RagdollFurnitureListener_403a50.h and bshavok/BhkCharRigidBodyController_109b570.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb997c0 hkpCharacterRigidBody_b997c0::SetAngularVelocity
// Adapted bodies: none.
// CI hash: 0xb997c0 ?SetAngularVelocity@hkpCharacterRigidBody_b997c0@@QEAAXAEBUhkVector4@@@Z
#include "hkpCharacterRigidBody_b997c0.h"

#include "RagdollFurnitureListener_403a50.h"

namespace
{
    // One bit for each component of a comparison; these are the bits of the first three.
    constexpr int kFirstThree = 0x7;
}

// Wakes the body and gives it a_velocity as its angular velocity, unless each of the first three components of the one it
// has is already within the tolerance of a_velocity.
void hkpCharacterRigidBody_b997c0::SetAngularVelocity(const hkVector4& a_velocity)
{
    // Havok vectors are four-float SSE values, subtracted all at once.
    const __m128 difference = _mm_sub_ps(_mm_load_ps(a_velocity.quad), _mm_load_ps(body->motion.angularVelocity.quad));
    // The mask clears the sign of every component.
    const __m128 magnitude = _mm_and_ps(difference, g_ragdollAbsMask);
    // Every component is compared with its own tolerance.
    if ((_mm_movemask_ps(_mm_cmple_ps(magnitude, g_tolerance17f4250)) & kFirstThree) != kFirstThree) {
        body->WakeAndSetAngularVelocity(a_velocity);
    }
}
