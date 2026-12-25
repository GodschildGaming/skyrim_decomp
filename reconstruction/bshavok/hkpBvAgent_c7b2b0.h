// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvAgent_c7b2b0: STANDIN EXE_RTTI; no merged unit declares the class
// hkpCollisionAgent_c7b2b0, hkpCdBody_c7b2b0, hkpShape_c7b2b0, hkpBvShape_c7b2b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged declarations of these types do not have the members used here
// contactManager, type, shape, shapeKey, motion, parent, boundingVolumeShape, childShape: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionInput_c7b2b0, hkpProcessCollisionOutput_c7b2b0, boundingVolumeAgent, childAgent, SetShape, unk00, unk28, kInvalidShapeKey, a_bodyA, a_bodyB, a_input, a_output, a_parent, a_shape, a_key: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low)
#pragma once

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpCollisionDispatcher_c7b460.h"

struct hkpCollisionInput_c7b2b0;
struct hkpProcessCollisionOutput_c7b2b0;

constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

struct hkpShape_c7b2b0
{
    std::uint8_t unk00[0x18];  // 00
    hkpShapeType type;         // 18
};
static_assert(offsetof(hkpShape_c7b2b0, type) == 0x18, "hkpShape_c7b2b0::type offset");

// A shape made of a bounding shape around a child shape.
struct hkpBvShape_c7b2b0 : public hkpShape_c7b2b0
{
    const hkpShape_c7b2b0* boundingVolumeShape;  // 20
    void*                  unk28;                // 28
    const hkpShape_c7b2b0* childShape;           // 30
};
static_assert(offsetof(hkpBvShape_c7b2b0, boundingVolumeShape) == 0x20, "hkpBvShape_c7b2b0::boundingVolumeShape offset");
static_assert(offsetof(hkpBvShape_c7b2b0, childShape) == 0x30, "hkpBvShape_c7b2b0::childShape offset");

// One body of a collision pair, or a child shape of one.
struct hkpCdBody_c7b2b0
{
    // A child of a_parent: it moves with the parent.
    explicit hkpCdBody_c7b2b0(const hkpCdBody_c7b2b0* a_parent) :
        motion(a_parent->motion),
        parent(a_parent)
    {}

    void SetShape(const hkpShape_c7b2b0* a_shape, std::uint32_t a_key)
    {
        shape = a_shape;
        shapeKey = a_key;
    }

    const hkpShape_c7b2b0*  shape;     // 00
    std::uint32_t           shapeKey;  // 08
    const void*             motion;    // 10
    const hkpCdBody_c7b2b0* parent;    // 18
};
static_assert(sizeof(hkpCdBody_c7b2b0) == 0x20, "hkpCdBody_c7b2b0 size");

class hkpCollisionAgent_c7b2b0 : public hkReferencedObjectInlineView
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b2b0& a_input, hkpProcessCollisionOutput_c7b2b0* a_output);  // 08

    hkpContactMgr* contactManager;  // 10
};

// Collides a bounding volume shape: always its bounding shape, and its child shape while there is an agent for it.
class hkpBvAgent_c7b2b0 : public hkpCollisionAgent_c7b2b0
{
public:
    void Slot08(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b2b0& a_input, hkpProcessCollisionOutput_c7b2b0* a_output) override;  // compared: 0xc7b2b0

    hkpCollisionAgent_c7b2b0* boundingVolumeAgent;  // 18
    hkpCollisionAgent_c7b2b0* childAgent;           // 20
};
static_assert(sizeof(hkpBvAgent_c7b2b0) == 0x28, "hkpBvAgent_c7b2b0 size");
