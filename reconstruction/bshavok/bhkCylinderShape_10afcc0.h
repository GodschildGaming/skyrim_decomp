// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCylinderShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkCylinderShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCylinderShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// bhkCylinderShapeCinfo, bhkCylinderShapeCinfo::vertexA, bhkCylinderShapeCinfo::vertexB, bhkCylinderShapeCinfo::cylinderRadius: STANDIN GUESS(low); the settings record of this shape
#pragma once

#include "bhkConvexShape_1083c10.h"

// The settings of a cylinder: the two ends of its axis and its own radius.
struct bhkCylinderShapeCinfo : bhkConvexShapeCinfo
{
    hkVector4 vertexA;  // 10
    hkVector4 vertexB;  // 20
    float     cylinderRadius;  // 30
};
static_assert(offsetof(bhkCylinderShapeCinfo, vertexA) == 0x10, "bhkCylinderShapeCinfo vertexA offset");
static_assert(offsetof(bhkCylinderShapeCinfo, vertexB) == 0x20, "bhkCylinderShapeCinfo vertexB offset");
static_assert(offsetof(bhkCylinderShapeCinfo, cylinderRadius) == 0x30, "bhkCylinderShapeCinfo cylinderRadius offset");

class bhkCylinderShape : public bhkConvexShape
{
public:
    void                   LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10afcc0
    bhkCylinderShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
