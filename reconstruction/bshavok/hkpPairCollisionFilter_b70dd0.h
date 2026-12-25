// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPairCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// IsMemberCollisionEnabled, unk48, childFilter: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    hkBool IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const override;

    std::uint8_t                    unk48[0x10];  // 48
    const hkpCollisionFilter* childFilter;        // 58
};
