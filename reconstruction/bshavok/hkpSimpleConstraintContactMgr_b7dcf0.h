// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpEntity, hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BodyPair, unk00, Functionb6f2f0, IsFixedOrKeyframed, unk18, motionType, entityA, entityB, unk20, flags, AddPairToWorld: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject); hkpSimpleConstraintContactMgr (hkpDynamicsContactMgr, hkpContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct BodyPair;

class hkpWorld
{
public:
    void Functionb6f2f0(BodyPair* a_pair, float a_arg2, void* a_arg3);
};

class hkpEntity : public hkReferencedObject
{
public:
    // Fixed bodies and those that only follow their keys do not react to contacts.
    bool IsFixedOrKeyframed() const { return motionType == 4 || motionType == 5; }

    hkpWorld*    world;         // 10
    std::uint8_t unk18[0x148];  // 18
    std::uint8_t motionType;    // 160
};

// Two bodies that touch; what else it holds is not known.
struct BodyPair
{
    std::uint8_t unk00[0x10];  // 00
    hkpEntity*   entityA;      // 10
    hkpEntity*   entityB;      // 18
    std::uint8_t unk20[0x1B];  // 20
    std::uint8_t flags;        // 3B
};

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual void AddPairToWorld(BodyPair* a_pair, float a_arg2, void* a_arg3);
};
