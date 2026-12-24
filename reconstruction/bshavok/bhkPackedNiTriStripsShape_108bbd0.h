// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPackedNiTriStripsShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkPackedNiTriStripsShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkPackedNiTriStripsShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// kVersionMeshRadius, g_oldMeshRadius1a838f0: GUESS(low)
#pragma once

#include "bhkCompressedMeshShape_10a9040.h"

// The radius that replaces the stored one.
extern const float g_oldMeshRadius1a838f0;  // external: 0x1a838f0

class bhkPackedNiTriStripsShape : public bhkShapeCollection
{
public:
    void               LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x108bbd0
    bhkMeshShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
