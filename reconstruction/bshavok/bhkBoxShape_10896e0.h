// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBoxShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkBoxShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkBoxShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// bhkBoxShapeCinfo, bhkBoxShapeCinfo::halfExtents: STANDIN GUESS(low); the settings record of this shape
#pragma once

#include "bhkConvexShape_1083c10.h"

// The settings of a box: half its size along each axis.
struct bhkBoxShapeCinfo : bhkConvexShapeCinfo
{
    hkVector4 halfExtents;  // 10
};
static_assert(offsetof(bhkBoxShapeCinfo, halfExtents) == 0x10, "bhkBoxShapeCinfo halfExtents offset");

class bhkBoxShape : public bhkConvexShape
{
public:
    void              LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10896e0
    bhkBoxShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
