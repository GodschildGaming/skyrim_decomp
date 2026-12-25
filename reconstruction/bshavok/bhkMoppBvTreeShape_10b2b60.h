// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode, hkScaledMoppBvTreeShape: EXE_RTTI
// hkpMoppCode::offset, hkScaledMoppBvTreeShape::code: CRASHLOGGER_PDB(59818@2026.10.24); CodeInfo::offset inside hkpMoppCode and hkMoppBvTreeShapeBase::code there, at the same offsets
// bhkBvTreeShapeCinfo, bhkBvTreeShapeCinfo::childShape, bhkMoppBvTreeShapeCinfo, bhkMoppBvTreeShapeCinfo::code, bhkMoppBvTreeShapeCinfo::scale, kMoppMemoryContext: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkScaledMoppBvTreeShape::sourceCode: GUESS(low); the scale is worked out against it
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

// Havok's packed bounding volume tree, as far as this unit reads it.
class hkpMoppCode : public hkReferencedObject
{
public:
    float        offset[4];    // 10
    std::uint8_t unk20[0x20];  // 20
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

struct bhkBvTreeShapeCinfo : bhkShapeCinfo
{
    bhkBvTreeShapeCinfo() : childShape(nullptr) {}

    const hkpShape* childShape;  // 08
};
static_assert(sizeof(bhkBvTreeShapeCinfo) == 0x10, "bhkBvTreeShapeCinfo size");

struct bhkMoppBvTreeShapeCinfo : bhkBvTreeShapeCinfo
{
    bhkMoppBvTreeShapeCinfo() : code(nullptr), scale(1.0f) {}

    const hkpMoppCode* code;   // 10, the tree before scaling
    float              scale;  // 18
};
static_assert(sizeof(bhkMoppBvTreeShapeCinfo) == 0x20, "the allocation size the wrapper requests");

// The context this class switches to; the other shape classes use another one.
const std::uint32_t kMoppMemoryContext = 0x39;

// A partial view; the image has Havok's own classes between this class and hkpShape.
class hkScaledMoppBvTreeShape : public hkpShape
{
public:
    std::uint64_t      unk20;        // 20
    const hkpMoppCode* code;         // 28
    std::uint8_t       unk30[0x40];  // 30
    const hkpMoppCode* sourceCode;   // 70
    std::uint64_t      unk78;        // 78
};
static_assert(sizeof(hkScaledMoppBvTreeShape) == 0x80, "hkScaledMoppBvTreeShape size");
