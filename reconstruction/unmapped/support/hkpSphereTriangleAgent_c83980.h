// Source exposure: mixed (names from the sibling decompilations; the image RTTI; the pinned image listing).
// Code origin: the compared body follows 0xc82520 (unmapped/support/hkpSphereCapsuleAgent_c82520, same change); the class differs.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp:34
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheretriangle/hkpspheretriangleagent.cpp:81
// SPDX-License-Identifier: CC0-1.0
// hkpSphereTriangleAgent: EXE_RTTI
// hkpSphereTriangleAgent_c83980: STANDIN EXE_RTTI; a view of hkpSphereTriangleAgent
// cleanup: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// contactPointId: GUESS(low); the id handed to the contact manager
#pragma once

#include "hkpSphereCapsuleAgent_c82520.h"

// hkpSphereTriangleAgent as far as the compared function reads it; later members are not declared. The function is slot 07 of
// the image's table; the merged base declares no slot but the destructor, so it is a plain member here.
class hkpSphereTriangleAgent_c83980 : public hkpCollisionAgentBase
{
public:
    void cleanup(hkpConstraintOwner& a_owner);  // compared: 0xc83980

    std::uint16_t contactPointId;  // 18
};
static_assert(offsetof(hkpSphereTriangleAgent_c83980, contactPointId) == 0x18, "contactPointId offset");
