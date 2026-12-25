// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7d6f0 hkpSimpleConstraintContactMgr::ReserveContactPoints
// CI hash: 0xb7d6f0 ?ReserveContactPoints@hkpSimpleConstraintContactMgr@@UEAAHH@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7d6f0.h"

// Sets room aside; two places always stay free.
std::int32_t hkpSimpleConstraintContactMgr::ReserveContactPoints(std::int32_t a_numPoints)
{
    if (reservedContactPoints + (atom->numContactPoints + a_numPoints) > atom->maxNumContactPoints - 2) {
        return 1;
    }
    reservedContactPoints = static_cast<std::uint8_t>(reservedContactPoints + a_numPoints);
    return 0;
}
