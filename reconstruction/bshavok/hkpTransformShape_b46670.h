// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSingleShapeContainer, hkpTransformShape: EXE_RTTI
// _childShape, Functionb466e0, unk10, unk18, childShape: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// Holds the one shape inside another.
class hkpSingleShapeContainer
{
public:
    hkpSingleShapeContainer(hkReferencedObject* a_childShape) : _childShape(a_childShape) {}
    virtual ~hkpSingleShapeContainer();

    hkReferencedObject* _childShape;  // 08
};

// hkpShape, between the two in the image's type information, is left out.
class hkpTransformShape : public hkReferencedObject
{
public:
    hkpTransformShape(hkReferencedObject* a_arg1, void* a_arg2);
    ~hkpTransformShape() override;

    void Functionb466e0(void* a_arg1);

    void*                   unk10;  // 10
    std::uint32_t           unk18;  // 18
    hkpSingleShapeContainer childShape;  // 20
};
