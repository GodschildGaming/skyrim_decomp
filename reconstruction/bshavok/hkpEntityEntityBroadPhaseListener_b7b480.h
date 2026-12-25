// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionDispatcher, hkpWorld, hkpEntityEntityBroadPhaseListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::collisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BroadPhaseHandle, id, type, ownerOffset, hkpBroadPhaseHandlePair, a, b, EntityCollidable, unk00, objectQualityType, CollisionQualityInfo, createContactMode, unk04, unk0000, collisionQualityTable, unk2744, collisionQualityInfo, ProcessCollisionInput, dispatcher, unk08, AddAgent, GetOwner, AddCollisionPair, world: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCollisionDispatcher (hkReferencedObject); hkpWorld (hkReferencedObject); hkpEntityEntityBroadPhaseListener (hkReferencedObject, hkpBroadPhaseListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct BroadPhaseHandle
{
    std::uint32_t id;           // 00
    std::int8_t   type;         // 04
    std::int8_t   ownerOffset;  // 05
};

struct hkpBroadPhaseHandlePair
{
    const BroadPhaseHandle* a;  // 00
    const BroadPhaseHandle* b;  // 08
};

struct EntityCollidable
{
    std::uint8_t unk00[0x2A];        // 00
    std::int8_t  objectQualityType;  // 2A
};

struct CollisionQualityInfo
{
    std::int32_t createContactMode;  // 00
    std::uint8_t unk04[0x3C];        // 04
};

class hkpCollisionDispatcher
{
public:
    std::uint8_t         unk0000[0x26E0];             // 0000
    std::int8_t          collisionQualityTable[10][10];  // 26E0
    std::uint8_t         unk2744[0x1C];               // 2744
    CollisionQualityInfo collisionQualityInfo[1];     // 2760
};

struct ProcessCollisionInput
{
    hkpCollisionDispatcher* dispatcher;         // 00
    std::uint8_t            unk08[0x20];        // 08
    std::int32_t            createContactMode;  // 28
};

class hkpWorld
{
public:
    std::uint8_t           unk00[0xC8];     // 00
    ProcessCollisionInput* collisionInput;  // C8
};

void AddAgent(const EntityCollidable& a_collidableA, const EntityCollidable& a_collidableB, ProcessCollisionInput& a_input);  // callee at 0xb7ed40

// The object that holds this handle.
inline const EntityCollidable& GetOwner(const BroadPhaseHandle* a_handle)
{
    return *reinterpret_cast<const EntityCollidable*>(reinterpret_cast<const char*>(a_handle) + a_handle->ownerOffset);
}

class hkpEntityEntityBroadPhaseListener
{
public:
    virtual ~hkpEntityEntityBroadPhaseListener();
    virtual void AddCollisionPair(hkpBroadPhaseHandlePair& a_pair);

    hkpWorld* world;  // 08
};
