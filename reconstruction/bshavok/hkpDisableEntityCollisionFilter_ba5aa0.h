// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollidableCollidableFilter, hkpRayCollidableFilter, hkpRayShapeCollectionFilter, hkpShapeCollectionFilter, hkReferencedObject, hkpCollisionFilter, hkpEntityListener, hkpDisableEntityCollisionFilter: EXE_RTTI
// unk08, unk30, unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();
};

class hkpRayShapeCollectionFilter
{
public:
    virtual ~hkpRayShapeCollectionFilter();
};

class hkpShapeCollectionFilter
{
public:
    virtual ~hkpShapeCollectionFilter();
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    std::uint8_t unk08[0x8];  // 08
};

// The base; only what this constructor needs is declared.
class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter, public hkpRayCollidableFilter, public hkpRayShapeCollectionFilter, public hkpShapeCollectionFilter
{
public:
    hkpCollisionFilter();  // callee at 0xb3cda0
    ~hkpCollisionFilter() override;

    std::uint8_t unk30[0x18];  // 30
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpDisableEntityCollisionFilter : public hkpCollisionFilter, public hkpEntityListener
{
public:
    hkpDisableEntityCollisionFilter();
    ~hkpDisableEntityCollisionFilter() override;

    hkArray<void*> unk50;  // 50
};
