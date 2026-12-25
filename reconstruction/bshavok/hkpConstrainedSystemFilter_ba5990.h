// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the other base classes come from the merged hkpConstrainedSystemFilter_ba56a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRayShapeCollectionFilter_ba5990, hkpCollisionFilter_ba5990, hkpConstrainedSystemFilter_ba5990: STANDIN EXE_RTTI; the merged classes do not declare the filter call, and hold the other filter as an object that can only be released
// hkpRayShapeCollectionFilter_ba5990::isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24); hkpRayShapeCollectionFilter::isCollisionEnabled_140AC73A0 there
// hkpShapeRayCastInput, hkpShape, hkpShapeContainer, hkBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// otherFilter, unk30, a_input, a_shape, a_container, a_key: GUESS(low)
#pragma once

#include "bshavok/hkBool.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

struct hkpShapeRayCastInput;
class hkpShape;
class hkpShapeContainer;

// Decides whether a ray may hit one child of a shape collection.
class hkpRayShapeCollectionFilter_ba5990
{
public:
    // guess: the parameter types; the compared function only passes them on.
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
};

class hkpCollisionFilter_ba5990 : public hkReferencedObjectInlineView, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter_ba5990, public hkpRayCollidableFilter
{
public:
    std::uint8_t unk30[0x18];  // 30
};

class hkpConstrainedSystemFilter_ba5990 : public hkpCollisionFilter_ba5990, public hkpConstraintListener
{
public:
    hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const override;  // compared: 0xba5990

    hkpCollisionFilter_ba5990* otherFilter;  // 50
};
static_assert(sizeof(hkpConstrainedSystemFilter_ba5990) == 0x58, "the size of the merged class");
