// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSingleShapeContainer, hkpConvexTransformShapeBase: EXE_RTTI
// hkpSingleShapeContainer::childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_argument, kConvexTransformArgument: GUESS(low)
#pragma once

#include "bhkShapeCinfo.h"

// The last argument of the convex transform shapes; the wrappers always pass this value.
const std::int32_t kConvexTransformArgument = 1;

// Holds the one child of a shape.
class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    const hkpShape* childShape;  // 08
};
static_assert(sizeof(hkpSingleShapeContainer) == 0x10, "hkpSingleShapeContainer size");

// The common part of the convex shapes that move another convex shape.
class hkpConvexTransformShapeBase : public hkpConvexShape
{
public:
    hkpConvexTransformShapeBase(std::uint32_t a_type, float a_radius, const hkpConvexShape* a_childShape, std::int32_t a_argument);  // callee at 0xb37830

    hkpSingleShapeContainer unk28;  // 28
    std::int32_t            unk38;  // 38
};
static_assert(sizeof(hkpConvexTransformShapeBase) == 0x40, "hkpConvexTransformShapeBase size");
