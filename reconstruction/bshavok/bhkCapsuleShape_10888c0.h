// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCapsuleShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkCapsuleShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCapsuleShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// bhkCapsuleShapeCinfo, bhkCapsuleShapeCinfo::vertexA, bhkCapsuleShapeCinfo::vertexB: STANDIN GUESS(low); the settings record of this shape
#pragma once

#include "bhkConvexShape_1083c10.h"

// The settings of a capsule: the two ends of its axis.
struct bhkCapsuleShapeCinfo : bhkConvexShapeCinfo
{
    hkVector4 vertexA;  // 10
    hkVector4 vertexB;  // 20
};
static_assert(offsetof(bhkCapsuleShapeCinfo, vertexA) == 0x10, "bhkCapsuleShapeCinfo vertexA offset");
static_assert(offsetof(bhkCapsuleShapeCinfo, vertexB) == 0x20, "bhkCapsuleShapeCinfo vertexB offset");

class bhkCapsuleShape : public bhkConvexShape
{
public:
    void                  LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10888c0
    bhkCapsuleShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
