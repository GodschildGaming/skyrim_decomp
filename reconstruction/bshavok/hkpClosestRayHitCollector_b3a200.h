// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRayHitCollector, hkpClosestRayHitCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::earlyOutHitFraction, hkpShapeRayCastCollectorOutput::normal, hkpShapeRayCastCollectorOutput::hitFraction, hkpShapeRayCastCollectorOutput::extraInfo, hkpWorldRayCastOutput, hkpWorldRayCastOutput::rootCollidable, hkpClosestRayHitCollector::rayHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastCollectorOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpWorldRayCastOutput::shapeKeys, hkpClosestRayHitCollector::AddRayHit: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, unk40, Functionb3f100: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const struct hkpShapeRayCastCollectorOutput& a_hitInfo) = 0;

    float earlyOutHitFraction;  // 08
};

struct hkpShapeRayCastCollectorOutput
{
    hkVector4     normal;       // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t unk18[2];     // 18
};

struct hkpWorldRayCastOutput : public hkpShapeRayCastCollectorOutput
{
    std::uint32_t    shapeKeys[8];    // 20
    std::uint8_t     unk40[0x10];     // 40
    const hkpCdBody* rootCollidable;  // 50
};

void Functionb3f100(std::uint32_t* a_shapeKeys, std::int32_t a_maxKeys, const hkpCdBody* a_body);  // callee at 0xb3f100

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;

    hkpWorldRayCastOutput rayHit;  // 10
};
