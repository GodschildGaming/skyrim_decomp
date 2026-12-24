// Source exposure: mixed (names from the sibling decompilations; the image RTTI; the pinned image listing).
// Code origin: the compared body follows 0xc81a90 (bshavok/Globals_c81a90), merged, without its reset of the stored id.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp:34
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:92
// SPDX-License-Identifier: CC0-1.0
// 0xc82520 hkpSphereCapsuleAgent_c82520::cleanup
// CI hash: 0xc82520 ?cleanup@hkpSphereCapsuleAgent_c82520@@QEAAXAEAVhkpConstraintOwner@@@Z
// Adapted bodies: hkpSphereSphereAgent::Routine140BA59F0 of bshavok/Globals_c81a90.cpp (itself adapted from the f3_decomp sibling).
#include "hkpSphereCapsuleAgent_c82520.h"

namespace
{
constexpr std::uint16_t kNoContactPoint = 0xFFFF;
}

// Gives the agent's contact point, if it has one, back to the contact manager and deletes the agent.
void hkpSphereCapsuleAgent_c82520::cleanup(hkpConstraintOwner& a_owner)
{
    if (unk18 != kNoContactPoint) {
        contactMgr->removeContactPoint(unk18, a_owner);
    }
    delete this;
}
