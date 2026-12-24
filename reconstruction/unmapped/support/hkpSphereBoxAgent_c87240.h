// Source exposure: mixed (names from the sibling decompilations; the image RTTI; the pinned image listing).
// Code origin: the compared body follows 0xc82520 (unmapped/support/hkpSphereCapsuleAgent_c82520, same change); the class differs.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp:34
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherebox/hkpsphereboxagent.cpp:89
// SPDX-License-Identifier: CC0-1.0
// hkpSphereBoxAgent: EXE_RTTI
// hkpSphereBoxAgent_c87240: STANDIN EXE_RTTI; a view of hkpSphereBoxAgent
// cleanup: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// contactPointId: GUESS(low); the id handed to the contact manager
#pragma once

#include "hkpSphereCapsuleAgent_c82520.h"

// hkpSphereBoxAgent as far as the compared function reads it; later members are not declared. The function is slot 07 of
// the image's table; the merged base declares no slot but the destructor, so it is a plain member here.
class hkpSphereBoxAgent_c87240 : public hkpCollisionAgentBase
{
public:
    void cleanup(hkpConstraintOwner& a_owner);  // compared: 0xc87240

    std::uint16_t contactPointId;  // 18
};
static_assert(offsetof(hkpSphereBoxAgent_c87240, contactPointId) == 0x18, "contactPointId offset");
