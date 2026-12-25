// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape_10aca70: STANDIN EXE_RTTI; the merged bhkConvexTransformShape has other bases, without a cinfo or LinkObject
// bhkConvexTransformShape_10aca70::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkShape_10aca70: STANDIN EXE_RTTI; the shape classes between are left out, because none of their functions is used here
// bhkShape_10aca70::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24); thunk_bhkSerializable::LinkObject_140DDC3F0 there
// ConvexTransformShapeCinfo, unk00, childShape, GetCinfo, created, child: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

// guess: what the shape keeps from the file until its Havok shape exists; only the child is known.
struct ConvexTransformShapeCinfo : bhkCinfo
{
    std::uint64_t       unk00;       // 00
    hkReferencedObject* childShape;  // 08
};
static_assert(offsetof(ConvexTransformShapeCinfo, childShape) == 0x8, "ConvexTransformShapeCinfo::childShape offset");

class bhkShape_10aca70 : public bhkSerializable
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, callee at 0x1082d50
};

// A convex shape placed by a transform.
class bhkConvexTransformShape_10aca70 : public bhkShape_10aca70
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, compared: 0x10aca70

    ConvexTransformShapeCinfo* GetCinfo()
    {
        bool created;
        return static_cast<ConvexTransformShapeCinfo*>(Unk_2F(created));
    }
};
