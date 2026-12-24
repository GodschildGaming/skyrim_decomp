// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTransformShape_10ad220: STANDIN EXE_RTTI; the class is bhkConvexTransformShape, its bases bhkConvexShape and bhkSphereRepShape are left out
// bhkShape_10ad220: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class is bhkShape
// MoveToWorld, RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bhkSerializable there
// hkpShapeContainer_10ad220, hkpSingleShapeContainer_10ad220: STANDIN EXE_RTTI; the classes are hkpShapeContainer and hkpSingleShapeContainer
// hkpConvexTransformShape: EXE_RTTI STANDIN; its base hkpConvexTransformShapeBase is left out
// Func53_1082ee0: CRASHLOGGER_PDB(59818@2026.10.24); the function at 0x1082ee0, Func53_140DDCA20 there
// Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, childShape, GetChildWrapper, a_parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BhkShape_1082ee0.h"
#include "bshavok/bhkCharacterController.h"

// The merged bhkShape declares none of its virtual functions; this view adds its slots up to 35.
class bhkShape_10ad220 : public bhkShape
{
public:
    virtual void MoveToWorld();             // 29
    virtual void RemoveFromCurrentWorld();  // 2A
    virtual void Slot2B();                  // 2B
    virtual void Slot2C();                  // 2C
    virtual void Slot2D();                  // 2D
    virtual void Slot2E();                  // 2E
    virtual void Slot2F();                  // 2F
    virtual void Slot30();                  // 30
    virtual void Slot31();                  // 31
    virtual void Slot32();                  // 32
    virtual void Slot33();                  // 33
    virtual void Slot34();                  // 34
    virtual bool Func53_1082ee0(const ShapeParameters& a_parameters);  // 35, callee at 0x1082ee0, declared only
};

// The first base of the container below, declared here for the reason given there.
class hkpShapeContainer_10ad220
{
public:
    virtual ~hkpShapeContainer_10ad220();  // 00
};

// Holds the one child of a shape. The merged headers that declare hkpSingleShapeContainer cannot be included
// here: they also declare Havok classes that bhkCharacterController.h declares.
class hkpSingleShapeContainer_10ad220 : public hkpShapeContainer_10ad220
{
public:
    // A Havok shape keeps its wrapper as its user data.
    bhkShape_10ad220* GetChildWrapper() const
    {
        return childShape ? static_cast<bhkShape_10ad220*>(childShape->userData) : nullptr;
    }

    const hkpShape* childShape;  // 08
};
static_assert(offsetof(hkpSingleShapeContainer_10ad220, childShape) == 0x08, "hkpSingleShapeContainer_10ad220::childShape offset");

class hkpConvexTransformShape : public hkpConvexShape, public hkpSingleShapeContainer_10ad220
{
};
static_assert(sizeof(hkpConvexTransformShape) == 0x38, "hkpConvexTransformShape declared size");

class BhkConvexTransformShape_10ad220 : public bhkShape_10ad220
{
public:
    // The wrapper of the child of the Havok shape, or null.
    bhkShape_10ad220* GetChildWrapper() const
    {
        const hkpConvexTransformShape* shape = static_cast<const hkpConvexTransformShape*>(Gethk());
        return shape ? shape->GetChildWrapper() : nullptr;
    }

    bool Func53_1082ee0(const ShapeParameters& a_parameters) override;  // compared: 0x10ad220
};
