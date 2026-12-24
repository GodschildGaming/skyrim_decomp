// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSingleShapeContainer, hkMoppBvTreeShapeBase, hkpMoppBvTreeShape: EXE_RTTI
// _childShape, unk08, childShape: GUESS(low); offsets and sizes are from the listing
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

// The base; only what this constructor needs is declared.
class hkMoppBvTreeShapeBase
{
public:
    hkMoppBvTreeShapeBase(std::uint32_t a_arg1, void* a_arg2);  // callee at 0xb41130
    virtual ~hkMoppBvTreeShapeBase();

    std::uint8_t unk08[0x48];  // 08
};

class hkpMoppBvTreeShape : public hkMoppBvTreeShapeBase
{
public:
    hkpMoppBvTreeShape(hkReferencedObject* a_arg1, void* a_arg2);
    ~hkpMoppBvTreeShape() override;

    hkpSingleShapeContainer childShape;  // 50
};
