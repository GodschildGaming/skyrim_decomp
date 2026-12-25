// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: written from the pinned image listing; the class and the clone body follow the shape wrappers of reconstruction/bshavok/bhkCapsuleShape_1088490.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTransformShape: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the table that holds the function in slot 0x17 carries this type
// CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiObject there
// bhkShape, bhkSerializable, NiObject, NiCloningProcess: from bshavok/bhkCapsuleShape_1088490.h and the headers it includes, labelled there
// bhkTransformShape::objectCount, kTransformShapeMemoryContext, clone, context, a_cloning: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/bhkCapsuleShape_1088490.h"

// The wrapper of a shape placed by a transform.
class bhkTransformShape : public bhkShape
{
public:
    // Counts the new object.
    bhkTransformShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b3b60

    static std::uint32_t objectCount;  // 0x3338920
};
static_assert(sizeof(bhkTransformShape) == 0x28, "the allocation size the clone requests");
