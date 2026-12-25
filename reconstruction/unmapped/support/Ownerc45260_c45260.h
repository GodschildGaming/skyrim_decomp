// Source exposure: mixed (the pinned image listing; names from bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc45260, Functionc45260, a_list, a_states, body, i: GUESS(low); the owner is not identified
// BodyListc45260, count, bodies, BodyStatec45260, position, rotation, BodyStatec45260::linearVelocity, BodyStatec45260::angularVelocity: GUESS(low) STANDIN; only what the code uses is declared
// hkpRigidBody, motion, motionState, centerOfMass1, rotation1, linearVelocity, angularVelocity, hkQuaternion, vec, CopyVector: from bshavok/bhkRigidBody.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/bhkRigidBody.h"
#include "../../bshavok/hkVector4.h"

struct BodyListc45260
{
    std::int32_t   count;   // 00
    hkpRigidBody** bodies;  // 08
};
static_assert(offsetof(BodyListc45260, bodies) == 0x8, "BodyListc45260::bodies offset");

// guess: where a body is and how it moves.
struct BodyStatec45260
{
    hkVector4    position;         // 00
    hkQuaternion rotation;         // 10
    hkVector4    linearVelocity;   // 20
    hkVector4    angularVelocity;  // 30
};
static_assert(sizeof(BodyStatec45260) == 0x40, "BodyStatec45260 size");

class Ownerc45260
{
public:
    // For each body of a_list, copies its two velocities, centerOfMass1 and rotation1 into the record of the same index in
    // a_states.
    static void Functionc45260(const BodyListc45260& a_list, BodyStatec45260* a_states);  // compared: 0xc45260
};
