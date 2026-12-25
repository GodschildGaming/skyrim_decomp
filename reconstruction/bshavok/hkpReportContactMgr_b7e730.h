// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpContactMgr, hkpWorld, hkpReportContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpContactMgr::world: GUESS(low)
// hkpContactPointProperties, contactPointId, contactPointProperties, entityA, entityB, callbackFiredFrom, internalContactMgr, constraintOwner, Functionb6c9a0, Functionb68c30, unk18, numContactListeners, type, RemoveContactPoint: GUESS(low); offsets and sizes are from the listing
// hkpContactPointRemovedEvent: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject); hkpReportContactMgr (hkpDynamicsContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;
class hkpContactMgr;
struct hkpContactPointProperties;

struct hkpContactPointRemovedEvent
{
    hkpContactPointRemovedEvent(std::uint16_t a_contactPointId, hkpContactPointProperties* a_properties, hkpEntity* a_entityA,
        hkpEntity* a_entityB, hkpContactMgr* a_contactMgr, void* a_constraintOwner) :
        contactPointId(a_contactPointId),
        contactPointProperties(a_properties),
        entityA(a_entityA),
        entityB(a_entityB),
        internalContactMgr(a_contactMgr),
        constraintOwner(a_constraintOwner)
    {}

    std::uint16_t              contactPointId;          // 00
    hkpContactPointProperties* contactPointProperties;  // 08
    hkpEntity*                 entityA;                 // 10
    hkpEntity*                 entityB;                 // 18
    hkpEntity*                 callbackFiredFrom;       // 20
    hkpContactMgr*             internalContactMgr;      // 28
    void*                      constraintOwner;         // 30
};

class hkpWorld;

void Functionb6c9a0(hkpWorld* a_world, hkpContactPointRemovedEvent& a_event);
void Functionb68c30(hkpEntity* a_entity, hkpContactPointRemovedEvent& a_event);

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld*     world;                // 10
    std::uint8_t  unk18[0x280];         // 18
    std::uint16_t numContactListeners;  // 298
};

class hkpContactMgr : public hkReferencedObject
{
public:
    std::int32_t type;   // 10
    hkpWorld*    world;  // 18
};

class hkpReportContactMgr : public hkpContactMgr
{
public:
    virtual void RemoveContactPoint(std::uint16_t a_contactPointId, void* a_constraintOwner);

    hkpEntity* entityA;  // 20
    hkpEntity* entityB;  // 28
};
