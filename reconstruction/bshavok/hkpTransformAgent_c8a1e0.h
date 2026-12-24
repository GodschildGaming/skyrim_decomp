// Source exposure: mixed (2013 map symbol names; CrashLogger PDB names and layouts and community declarations through the included bshavok/hkpWorld_b5a190.h; the pinned image listing and its RTTI).
// Code origin: original, written from the pinned image listing; the order of the functions in the 2013 map tells which one each table slot is.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTransformAgent, hkpCollisionAgent: EXE_RTTI STANDIN; partial views, without the table slots after 08
// hkpTransformShape_c8a1e0: STANDIN EXE_RTTI; a view of hkpTransformShape
// hkpTransformAgent::getPenetrations, hkpTransformAgent::getClosestPoints, hkpTransformAgent::linearCast, hkpTransformAgent::processCollision, hkpTransformAgent::cleanup, hkpTransformAgent::updateShapeCollectionFilter: SYMBOLS(tesv-2013-map)
// hkpCdBodyPairCollector, hkpCdPointCollector, hkpLinearCastCollisionInput, hkpProcessCollisionOutput, hkpConstraintOwner, hkpContactMgr, hkTransform, hkTransform::setMul, hkpTransformShape_c8a1e0::getChildShape, hkpTransformShape_c8a1e0::getTransform: SYMBOLS(tesv-2013-map)
// contactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// childAgent, childShape, transform, unk20, unk30, a_bodyA, a_bodyB, a_input, a_collector, a_startCollector, a_output, a_owner, a_lhs, a_rhs: GUESS(low)
// hkpCdBody, hkpShape, hkReferencedObject, hkpCollisionInput, hkpProcessCollisionInput: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpWorld_b5a190.h"

class hkpCdBodyPairCollector;
class hkpCdPointCollector;
class hkpConstraintOwner;
class hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionOutput;

// A rotation and a position. The merged declarations of it do not have setMul.
class hkTransform
{
public:
    // Becomes a_rhs followed by a_lhs.
    void setMul(const hkTransform& a_lhs, const hkTransform& a_rhs);  // callee at 0xaa43a0

    __m128 rotation[3];  // 00
    __m128 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// A shape that places another shape somewhere else. This view leaves out its container base at 20 and its own virtual functions.
class hkpTransformShape_c8a1e0 : public hkpShape
{
public:
    const hkpShape*    getChildShape() const { return childShape; }
    const hkTransform& getTransform() const { return transform; }

    void*           unk20;        // 20
    const hkpShape* childShape;   // 28
    std::uint8_t    unk30[0x20];  // 30
    hkTransform     transform;    // 50
};
static_assert(offsetof(hkpTransformShape_c8a1e0, childShape) == 0x28, "the placed shape");
static_assert(offsetof(hkpTransformShape_c8a1e0, transform) == 0x50, "where the shape is placed");

// Works out how two bodies touch; one kind of agent for each pair of shape types.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) = 0;                                       // 03
    virtual void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector) = 0;                                         // 04
    virtual void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) = 0;  // 05
    virtual void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output) = 0;                                // 06
    virtual void cleanup(hkpConstraintOwner& a_owner) = 0;                                                                                                                                            // 07
    virtual void updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner) = 0;                                     // 08

    hkpContactMgr* contactMgr;  // 10
};
static_assert(sizeof(hkpCollisionAgent) == 0x18, "hkpCollisionAgent size");

// The agent for a body whose shape is an hkpTransformShape_c8a1e0: it places the inner shape and leaves the work to the
// agent for that shape. This view leaves out the slots after 08.
class hkpTransformAgent : public hkpCollisionAgent
{
public:
    void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) override;  // compared: 0xc8a350
    void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector) override;  // compared: 0xc8a1e0
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output) override;
    void cleanup(hkpConstraintOwner& a_owner) override;
    void updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner) override;  // compared: 0xc8a5c0

    hkpCollisionAgent* childAgent;  // 18
};
static_assert(offsetof(hkpTransformAgent, childAgent) == 0x18, "the agent of the placed shape follows the base");
