// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvShape_b36b80, hkpShape_b36b80, hkpSingleShapeContainer_b36b80, hkpShapeContainer_b36b80: STANDIN EXE_RTTI; views with inline base destructors, which the classes of hkpBvShape_b3d760.h and hkpSingleShapeContainer_b3d890.h do not have
// userData, type, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// boundingVolumeShape, childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpShape_b36b80 : public hkReferencedObjectInlineView
{
public:
    ~hkpShape_b36b80() override = default;

    // A member of hkReferencedObject, which the inline view does not declare.
    void RemoveReference();  // callee at 0xaa2770, declared only

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};
static_assert(sizeof(hkpShape_b36b80) == 0x20, "hkpShape size");

class hkpShapeContainer_b36b80
{
public:
    // Nothing to release here.
    virtual ~hkpShapeContainer_b36b80() {}
};

// Holds one shape.
class hkpSingleShapeContainer_b36b80 : public hkpShapeContainer_b36b80
{
public:
    // Releases the shape, if there is one.
    ~hkpSingleShapeContainer_b36b80() override
    {
        if (childShape) {
            childShape->RemoveReference();
        }
    }

    hkpShape_b36b80* childShape;  // 08
};

// A shape with a second, simpler shape around it.
class hkpBvShape_b36b80 : public hkpShape_b36b80
{
public:
    ~hkpBvShape_b36b80() override;  // compared: 0xb36b80

    hkpShape_b36b80*               boundingVolumeShape;  // 20
    hkpSingleShapeContainer_b36b80 childShape;           // 28
};
static_assert(offsetof(hkpBvShape_b36b80, childShape) == 0x28, "hkpBvShape childShape offset");
static_assert(sizeof(hkpBvShape_b36b80) == 0x38, "hkpBvShape size");
