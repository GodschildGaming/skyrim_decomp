// Source exposure: mixed (names from the sibling decompilations; the image RTTI; the pinned image listing).
// Code origin: the compared body follows 0xc82520 (unmapped/support/hkpSphereCapsuleAgent_c82520, same change); the class differs.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp:34
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheretriangle/hkpspheretriangleagent.cpp:81
// SPDX-License-Identifier: CC0-1.0
// 0xc83980 hkpSphereTriangleAgent_c83980::cleanup
// CI hash: 0xc83980 ?cleanup@hkpSphereTriangleAgent_c83980@@QEAAXAEAVhkpConstraintOwner@@@Z
// Adapted bodies: the compared body, from its twin 0xc82520 (unmapped/support/hkpSphereCapsuleAgent_c82520.cpp).
#include "hkpSphereTriangleAgent_c83980.h"

namespace
{
constexpr std::uint16_t kNoContactPoint = 0xFFFF;
}

// Gives the agent's contact point, if it has one, back to the contact manager and deletes the agent.
void hkpSphereTriangleAgent_c83980::cleanup(hkpConstraintOwner& a_owner)
{
    if (contactPointId != kNoContactPoint) {
        contactMgr->removeContactPoint(contactPointId, a_owner);
    }
    delete this;
}
