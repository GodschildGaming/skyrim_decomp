// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpContactMgr_c7a200.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiRayConvexAgent: EXE_RTTI STANDIN; only what these functions need is declared
// Cleanup, contactPointIds: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMultiRayConvexAgent (hkpIterativeLinearCastAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpContactMgr_c7a200.h"

class hkpMultiRayConvexAgent : public hkpCollisionAgent
{
public:
    void Cleanup(void* a_constraintOwner) override;

    hkArray<std::uint16_t> contactPointIds;  // 18
};
