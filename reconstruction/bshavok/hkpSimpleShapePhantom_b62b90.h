// Source exposure: mixed (sibling decompilation source and structures; community declarations; CrashLogger PDB layout; 2013 map symbol names; the pinned image listing and its run-time type information).
// Code origin: adapted from the sibling decompilation's hkpSimpleShapePhantom::deallocateInternalArrays; the array release is ClearAndDeallocate of the merged bshavok/hkHeapArray_b96a60.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpsimpleshapephantom.cpp:803
// Adapted bodies: hkpSimpleShapePhantom::DeallocateInternalArrays, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpsimpleshapephantom.cpp:803 (CC0-1.0)
// hkpPhantom, hkpShapePhantom: EXE_RTTI; the bases of hkpSimpleShapePhantom
// hkpSimpleShapePhantom: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the run-time type information of the image has the same name for the virtual table that holds this function at slot 0E
// GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, Clone, UpdateShapeCollectionFilter, DeallocateInternalArrays, SetPositionAndLinearCast, SetTransformAndLinearCast, GetClosestPoints, GetPenetrations, hkpPhantomType, overlapListeners, phantomListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMotionState and its members, motionState, collisionDetails, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSimpleShapePhantom::CollisionDetail: SYMBOLS(tesv-2013-map)
// CollisionDetail::collidable: GUESS(low); named like the member of hkpCachingShapePhantom::CollisionDetail in CommonLibSSE-NG (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkVector4.h"
#include "hkpWorldObject_b5dc00.h"

class hkAabb;
class hkTransform;
class hkpCdBodyPairCollector;
class hkpCdPointCollector;
class hkpCollidable;
class hkpPhantomListener;
class hkpPhantomOverlapListener;
struct hkpCollisionInput;
struct hkpLinearCastInput;
enum class hkpPhantomType;

// Where a body is and how it moves.
class hkMotionState
{
public:
    hkVector4     rotation[3];         // 00; the columns of the rotation of the transform
    hkVector4     translation;         // 30; the translation of the transform
    hkVector4     centerOfMass0;       // 40
    hkVector4     centerOfMass1;       // 50
    hkVector4     rotation0;           // 60; a quaternion
    hkVector4     rotation1;           // 70; a quaternion
    hkVector4     centerOfMassLocal;   // 80
    hkVector4     deltaAngle;          // 90
    float         objectRadius;        // A0
    std::int16_t  linearDamping;       // A4
    std::int16_t  angularDamping;      // A6
    std::int16_t  timeFactor;          // A8
    std::uint8_t  maxLinearVelocity;   // AA
    std::uint8_t  maxAngularVelocity;  // AB
    std::uint8_t  deactivationClass;   // AC
};
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

// A volume in the physics world that reports what overlaps it.
class hkpPhantom : public hkpWorldObject
{
public:
    ~hkpPhantom() override;

    virtual hkpPhantomType GetType() const = 0;                                                  // 06
    virtual void           CalcAabb(hkAabb& a_aabb) = 0;                                         // 07
    virtual void           AddOverlappingCollidable(hkpCollidable* a_collidable) = 0;            // 08
    virtual bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) = 0;  // 09
    virtual void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) = 0;         // 0A
    virtual void           EnsureDeterministicOrder() = 0;                                       // 0B
    virtual hkpPhantom*    Clone() const = 0;                                                    // 0C
    virtual void           UpdateShapeCollectionFilter();                                        // 0D
    virtual void           DeallocateInternalArrays();                                           // 0E

    hkHeapArray<hkpPhantomOverlapListener*> overlapListeners;  // D0
    hkHeapArray<hkpPhantomListener*>        phantomListeners;  // E0
};
static_assert(offsetof(hkpPhantom, overlapListeners) == 0xD0, "overlapListeners offset");
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");

// A phantom with a shape and a motion state.
class hkpShapePhantom : public hkpPhantom
{
public:
    ~hkpShapePhantom() override;
    void DeallocateInternalArrays() override;  // callee at 0xb66070, declared only

    virtual void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) = 0;      // 0F
    virtual void SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) = 0;  // 10
    virtual void GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input) = 0;                                                                                       // 11
    virtual void GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input) = 0;                                                                                     // 12

    hkMotionState motionState;  // F0
};
static_assert(offsetof(hkpShapePhantom, motionState) == 0xF0, "motionState offset");
static_assert(sizeof(hkpShapePhantom) == 0x1A0, "hkpShapePhantom size");

// A shape phantom that keeps a list of the collidables near it.
class hkpSimpleShapePhantom : public hkpShapePhantom
{
public:
    struct CollisionDetail
    {
        hkpCollidable* collidable;  // 00
    };

    ~hkpSimpleShapePhantom() override;
    void DeallocateInternalArrays() override;  // compared: 0xb62b90

    hkHeapArray<CollisionDetail> collisionDetails;  // 1A0
    bool                         orderDirty;        // 1B0
};
static_assert(offsetof(hkpSimpleShapePhantom, collisionDetails) == 0x1A0, "collisionDetails offset");
static_assert(offsetof(hkpSimpleShapePhantom, orderDirty) == 0x1B0, "orderDirty offset");
static_assert(sizeof(hkpSimpleShapePhantom) == 0x1C0, "hkpSimpleShapePhantom size");
