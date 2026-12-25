// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgr, hkpCollisionAgent: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, RemoveContactPoint, Cleanup, DestroyThis, contactMgr: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpContactMgr : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void RemoveContactPoint(std::uint16_t a_contactPointId, void* a_constraintOwner);
};

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Cleanup(void* a_constraintOwner);

    void DestroyThis() { delete this; }

    hkpContactMgr* contactMgr;  // 10
};
