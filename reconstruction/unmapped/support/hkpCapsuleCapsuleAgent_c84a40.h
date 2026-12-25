// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through hkpSphereCapsuleAgent_c82560.h).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0xc82560 (unmapped/support/hkpSphereCapsuleAgent_c82560).
// SPDX-License-Identifier: CC0-1.0
// hkpCapsuleCapsuleAgent_c84a40: STANDIN EXE_RTTI; hkpCapsuleCapsuleAgent, whose merged declaration (hkpCapsuleCapsuleAgent_c849b0.h) has no constructor
// Create, contactPointIds, kContactPointCount, kNoContactPoint, a_bodyA, a_bodyB, a_env, a_mgr, router, mem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSphereCapsuleAgent_c82560.h"

// Finds the contact points between two capsules.
class hkpCapsuleCapsuleAgent_c84a40 : public hkpCollisionAgentBase
{
public:
    static constexpr std::int32_t  kContactPointCount = 3;
    static constexpr std::uint16_t kNoContactPoint = 0xFFFF;

    static hkpCapsuleCapsuleAgent_c84a40* Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr);  // compared: 0xc84a40

    // Starts without contact points.
    explicit hkpCapsuleCapsuleAgent_c84a40(hkpContactMgr* a_mgr) : hkpCollisionAgentBase(a_mgr)
    {
        for (std::int32_t i = 0; i < kContactPointCount; ++i) {
            contactPointIds[i] = kNoContactPoint;
        }
    }

    std::uint16_t contactPointIds[kContactPointCount];  // 18
};
static_assert(offsetof(hkpCapsuleCapsuleAgent_c84a40, contactPointIds) == 0x18, "contactPointIds offset");
static_assert(sizeof(hkpCapsuleCapsuleAgent_c84a40) == 0x20, "hkpCapsuleCapsuleAgent size");
