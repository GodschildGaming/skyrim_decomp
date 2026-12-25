// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc3660 hkpGskfAgent::RemovePoint
// CI hash: 0xcc3660 ?RemovePoint@hkpGskfAgent@@UEAAXG@Z
// Adapted bodies: none.
#include "hkpGskfAgent_cc3660.h"

// Takes the point with this id out of the manifold.
void hkpGskfAgent::RemovePoint(std::uint16_t a_contactPointId)
{
    for (int i = 0; i < manifold.numContactPoints; i++) {
        if (manifold.points[i].id == a_contactPointId) {
            manifold.RemovePoint(i);
            return;
        }
    }
}
