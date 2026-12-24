// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots the compared code uses are declared
// bhkCompressedMeshShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkCompressedMeshShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkMeshShapeCinfo, bhkMeshShapeCinfo::radius, bhkMeshShapeCinfo::scale: STANDIN GUESS(low); the start of the settings record of the mesh shapes
// radiusSize, laneSize: GUESS(low)
#pragma once

#include "bhkConvexShape_1083c10.h"

// The start of the settings of a mesh shape: the skin radius around its triangles and the scale of its vertices.
struct bhkMeshShapeCinfo : bhkShapeCinfo
{
    std::uint8_t unk04[0xC];  // 04
    float        radius;      // 10
    hkVector4    scale;       // 20
};
static_assert(offsetof(bhkMeshShapeCinfo, radius) == 0x10, "bhkMeshShapeCinfo radius offset");
static_assert(offsetof(bhkMeshShapeCinfo, scale) == 0x20, "bhkMeshShapeCinfo scale offset");

class bhkShapeCollection : public bhkShape
{
};

class bhkCompressedMeshShape : public bhkShapeCollection
{
public:
    void               LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10a9040
    bhkMeshShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
