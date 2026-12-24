// Source exposure: mixed (CrashLogger PDB names; sibling body; the pinned image listing).
// Code origin: adapted from the matched twin 0xb4d460 (bshavok/hkpRigidBody); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb4d480 Functionb4d480
// CI hash: 0xb4d480 ?Functionb4d480@@YAPEBXPEBVhkpRigidBody@@@Z
// Adapted bodies: the compared body, from its twin 0xb4d460 (bshavok/hkpRigidBody), which follows the CC0 sibling below
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the return-selection shape, through the twin
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkprigidbody.cpp:338 (CA86E0Object::ComputeValue_00ca86e0)
#include "FreeFunction_b4d480.h"

// Returns the saved motion of a body whose motion type is 4 or 5, and null for every other type.
const void* Functionb4d480(const hkpRigidBody* a_body)
{
    const std::uint8_t motionType = a_body->motion.type;
    if (motionType == 4 || motionType == 5) {
        return a_body->motion.savedMotion;
    }
    return nullptr;
}
