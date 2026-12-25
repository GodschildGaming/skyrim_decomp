// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpConstraintInstance, hkpContactMgr, hkpContactListener, hkpTriggerVolume: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::owner, hkpCollisionEvent, hkpCollisionEvent::source, hkpCollisionEvent::bodies, hkpCollisionEvent::contactMgr, hkpContactPointEvent, hkpContactPointEvent::type, hkpContactPointEvent::contactPoint, hkpContactPointEvent::contactPointProperties, hkpContactListener::ContactPointCallback, hkpContactListener::CollisionAddedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpTriggerVolume::CollisionAddedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb87470, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, GetConstraintInstance, hkpContactPointProperties, unk00, flags, QueueEvent: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpTriggerVolume (hkpWorldPostSimulationListener, hkpEntityListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpRigidBody;

class hkpConstraintInstance : public hkReferencedObject
{
public:
    void Functionb87470(void* a_owner);

    void* owner;  // 10
};

class hkpContactMgr : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual hkpConstraintInstance* GetConstraintInstance();
};

struct hkpCollisionEvent
{
    std::int32_t   source;      // 00
    hkpRigidBody*  bodies[2];   // 08
    hkpContactMgr* contactMgr;  // 18
};

struct hkpContactPointProperties
{
    std::uint8_t unk00[0x13];  // 00
    std::uint8_t flags;        // 13
};

struct hkpContactPointEvent : public hkpCollisionEvent
{
    std::int32_t               type;                    // 20
    hkContactPoint*            contactPoint;            // 28
    hkpContactPointProperties* contactPointProperties;  // 30
};

class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);
    virtual void CollisionAddedCallback(const hkpCollisionEvent& a_event);
};

class hkpTriggerVolume : public hkReferencedObject, public hkpContactListener
{
public:
    void ContactPointCallback(const hkpContactPointEvent& a_event) override;
    void CollisionAddedCallback(const hkpCollisionEvent& a_event) override;
    void QueueEvent(hkpRigidBody* a_body, std::int32_t a_operation);  // callee at 0xba4900
};
