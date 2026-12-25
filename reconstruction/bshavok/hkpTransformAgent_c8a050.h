// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTransformShape: EXE_RTTI
// hkpCollisionAgent, hkpTransformAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpLinearCastCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetMul, Unk01, Unk02, Unk03, Unk04, LinearCast, contactMgr, unk20, child, unk30, transform, childAgent: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpLinearCastCollisionInput;
void SetMul(hkTransform& a_out, const void* a_left, const hkTransform& a_right);  // callee at 0xaa43a0

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

    void* contactMgr;  // 10
};

class hkpTransformShape : public hkpShape
{
public:
    std::uint8_t    unk20[0x8];   // 20
    const hkpShape* child;        // 28
    std::uint8_t    unk30[0x20];  // 30
    hkTransform     transform;    // 50
};

class hkpTransformAgent : public hkpCollisionAgent
{
public:
    void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;

    hkpCollisionAgent* childAgent;  // 18
};
