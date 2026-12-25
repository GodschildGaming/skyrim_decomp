// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; names from bshavok/bhkRigidBody.h, bshavok/hkArray.h, bshavok/hkBool.h, bshavok/hkpWorldObject_b5dc00.h and leaves/VectorTransforms.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, except the bodies named on the Adapted bodies line of the .cpp; the class is declared after CommonLibSSE-NG.
// hkpCachingShapePhantom: EXE_RTTI STANDIN; partial view, the classes between it and hkpWorldObject are left out
// IsOverlappingCollidableAdded, SetPositionAndLinearCast, SetTransformAndLinearCast, CollisionDetail, agent, collidable, motionState, collisionDetails: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsOverlappingCollidableAdded returns bool there, here hkBool
// a_collidable, a_position, a_transform, a_input, a_castCollector, a_startCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_position is an hkVector4 there, here it has the type of hkTransform::origin
// hkpCdPointCollector, hkpCollidable, hkpCollisionAgent, hkpLinearCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_06, Unk_07, Unk_08, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, unkD0, i: GUESS(low)
// hkMotionState, hkTransform, transform: from bshavok/bhkRigidBody.h, labelled there
// hkArray, _data, _size, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h, labelled there
// hkpWorldObject: from bshavok/hkpWorldObject_b5dc00.h, labelled there
// TransformData, Vector, basis, origin: from leaves/VectorTransforms.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkpWorldObject_b5dc00.h"
#include "leaves/VectorTransforms.h"

class hkpCdPointCollector;
class hkpCollidable;
class hkpCollisionAgent;
struct hkpLinearCastInput;

// A shape in the world that remembers which collidables overlap it.
class hkpCachingShapePhantom : public hkpWorldObject
{
public:
    // A collidable that overlaps the phantom, with the agent for the two.
    struct CollisionDetail
    {
        hkpCollisionAgent* agent;       // 00, only keeps the offset
        hkpCollidable*     collidable;  // 08
    };

    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    // Returns whether one of the collision details has a_collidable.
    virtual hkBool IsOverlappingCollidableAdded(const hkpCollidable* a_collidable);  // 09, compared: 0xb66bd0
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    // guess: moves the phantom to a_position and casts its shape from there. Not reconstructed here.
    virtual void SetPositionAndLinearCast(const TransformData::Vector& a_position, const hkpLinearCastInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);  // 0F
    // Takes over the rotation of a_transform, then passes its origin and the other arguments on to SetPositionAndLinearCast.
    virtual void SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);  // 10, compared: 0xb663c0

    std::uint64_t            unkD0[4];          // 0D0, only keeps the offsets
    hkMotionState            motionState;       // 0F0
    hkArray<CollisionDetail> collisionDetails;  // 1A0
};
static_assert(sizeof(hkpCachingShapePhantom::CollisionDetail) == 0x10, "hkpCachingShapePhantom::CollisionDetail size");
static_assert(offsetof(hkpCachingShapePhantom, motionState) == 0xF0, "hkpCachingShapePhantom::motionState offset");
static_assert(offsetof(hkpCachingShapePhantom, collisionDetails) == 0x1A0, "hkpCachingShapePhantom::collisionDetails offset");
