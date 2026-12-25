// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollectionFilter_ba5890, hkpRayShapeCollectionFilter_ba5890, hkpCollisionFilter_ba5890, hkpPairCollisionFilter_ba5890, hkpConstrainedSystemFilter_ba5890: STANDIN EXE_RTTI; the merged classes (hkpConstrainedSystemFilter_ba56a0.h, hkpPairCollisionFilter_b70a50.h) do not declare the filter calls, and hold the other filter as an object that can only be released
// hkpCollisionInput, hkpCdBody, hkpShapeContainer, hkpShapeRayCastInput, hkpShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00, otherFilter, unk30, unk48, unk50, unk54, a_input, a_bodyA, a_bodyB, a_shape, a_container, a_key: GUESS(low)
#pragma once

#include "bshavok/hkBool.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

struct hkpCollisionInput;
struct hkpShapeRayCastInput;
class hkpCdBody;
class hkpShape;
class hkpShapeContainer;

// Decides whether a body may hit one child of a shape collection.
class hkpShapeCollectionFilter_ba5890
{
public:
    virtual void Unk_00();  // 00
    virtual hkBool isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 01
};

// Decides whether a ray may hit one child of a shape collection.
class hkpRayShapeCollectionFilter_ba5890
{
public:
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
};

class hkpCollisionFilter_ba5890 : public hkReferencedObjectInlineView, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter_ba5890, public hkpRayShapeCollectionFilter_ba5890, public hkpRayCollidableFilter
{
public:
    using hkpShapeCollectionFilter_ba5890::isCollisionEnabled;
    using hkpRayShapeCollectionFilter_ba5890::isCollisionEnabled;

    std::uint8_t unk30[0x18];  // 30
};

// Filters the bodies of a constrained system; what is asked here is left to another filter.
class hkpConstrainedSystemFilter_ba5890 : public hkpCollisionFilter_ba5890, public hkpConstraintListener
{
public:
    using hkpCollisionFilter_ba5890::isCollisionEnabled;
    hkBool isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_container, std::uint32_t a_key) const override;  // compared: 0xba5890

    hkpCollisionFilter_ba5890* otherFilter;  // 50
};
static_assert(sizeof(hkpConstrainedSystemFilter_ba5890) == sizeof(hkpConstrainedSystemFilter), "the size of the merged class");

// Filters by pairs of bodies; what is asked here is left to another filter.
class hkpPairCollisionFilter_ba5890 : public hkpCollisionFilter_ba5890
{
public:
    hkBool isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_container, std::uint32_t a_key) const override;  // compared: 0xb70d60
    hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const override;  // compared: 0xb70e60

    // The members up to the other filter belong to the table of pairs.
    void*                      unk48;        // 48
    std::int32_t               unk50;        // 50
    std::int32_t               unk54;        // 54
    hkpCollisionFilter_ba5890* otherFilter;  // 58
};
static_assert(sizeof(hkpPairCollisionFilter_ba5890) == 0x60, "the size of the merged class");
