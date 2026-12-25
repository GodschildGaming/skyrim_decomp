// Source exposure: mixed (the pinned image listing; names from bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc45260 Ownerc45260::Functionc45260
// Adapted bodies: none.
// CI hash: 0xc45260 ?Functionc45260@Ownerc45260@@SAXAEBUBodyListc45260@@PEAUBodyStatec45260@@@Z
#include "Ownerc45260_c45260.h"

// For each body of a_list, copies its two velocities, centerOfMass1 and rotation1 into the record of the same index in
// a_states.
void Ownerc45260::Functionc45260(const BodyListc45260& a_list, BodyStatec45260* a_states)
{
    for (std::int32_t i = 0; i < a_list.count; ++i) {
        const hkpRigidBody* body = a_list.bodies[i];
        CopyVector(a_states[i].linearVelocity, body->motion.linearVelocity);
        CopyVector(a_states[i].angularVelocity, body->motion.angularVelocity);
        CopyVector(a_states[i].position, body->motion.motionState.centerOfMass1);
        CopyVector(a_states[i].rotation.vec, body->motion.motionState.rotation1.vec);
    }
}
