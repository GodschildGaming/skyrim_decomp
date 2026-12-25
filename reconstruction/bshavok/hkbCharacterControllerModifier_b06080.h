// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkbCharacterControllerModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::gravity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// LockCriticalOperations, UnlockCriticalOperations, unk00, GetPhysicsWorld, Deactivate, unk10, unkA0, isInitialVelocityAdded: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkbCharacterControllerModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld
{
public:
    void LockCriticalOperations();    // callee at 0xb58b50
    void UnlockCriticalOperations();  // callee at 0xb58b80

    std::uint8_t unk00[0x20];  // 00
    hkVector4    gravity;      // 20
};

class hkbContext
{
public:
    hkpWorld* GetPhysicsWorld() const;  // callee at 0xacae70
};

class hkbCharacterControllerModifier : public hkReferencedObject
{
public:
    virtual void Deactivate(const hkbContext& a_context);

    std::uint8_t unk10[0x80];             // 10
    hkVector4    gravity;                 // 90
    std::uint8_t unkA0[0x4];              // A0
    hkBool       isInitialVelocityAdded;  // A4
};
