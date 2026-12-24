// Source exposure: mixed (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// 0xc880d0 hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete
// CI hash: 0xc880d0 ?ReleaseContactPointsAndDelete@hkpMultiSphereTriangleAgent@@UEAAXPEAX@Z
#include "hkpMultiSphereTriangleAgent_c880d0.h"

// Gives each contact point id that is set back to the manager, then deletes this agent.
void hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete(void* a_arg)
{
    for (std::uint32_t i = 0; i < kContactPointCount; ++i) {
        if (contactPointIds[i] != kNoContactPoint) {
            contactManager->ReleaseContactPoint(contactPointIds[i], a_arg);
        }
    }
    delete this;
}
