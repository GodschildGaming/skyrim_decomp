// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the wrapper comes from unmapped/support/FreeFunction_10a9340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// FillMeshCinfo10aa220, FillShapeCinfo_1082fb0, Vector10aa220, unk04, unk08, unk0C, unk14, MeshShapeCinfo10aa220, CompressedMesh10aa220, unk00, unk20, unk44, unk120, a_shape, a_cinfo, a_value: GUESS(low) STANDIN; the settings record is not identified
// bhkCompressedMeshShape::data, hkpCompressedMeshShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/bhkCompressedMeshShape_10a91a0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_10a9340.h"

// Four numbers that are copied without an alignment demand; the merged hkVector4 has one.
struct Vector10aa220
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

// The part of the Havok mesh the function reads.
class CompressedMesh10aa220 : public hkpShape
{
public:
    std::uint8_t unk20[0x20];  // 020
    float        radius;       // 040
    std::uint8_t unk44[0xDC];  // 044
    Vector10aa220 unk120;      // 120
};
static_assert(offsetof(CompressedMesh10aa220, radius) == 0x40, "CompressedMesh10aa220::radius offset");
static_assert(offsetof(CompressedMesh10aa220, unk120) == 0x120, "CompressedMesh10aa220::unk120 offset");

// The settings a mesh wrapper can be built from again.
struct MeshShapeCinfo10aa220 : bhkCinfo
{
    std::uint32_t              unk00;   // 00
    NiPointer<MeshData10a9340> data;    // 08
    float                      radius;  // 10
    std::uint32_t              unk14[3];  // 14
    Vector10aa220              unk20;   // 20
};
static_assert(offsetof(MeshShapeCinfo10aa220, data) == 0x08, "MeshShapeCinfo10aa220::data offset");
static_assert(offsetof(MeshShapeCinfo10aa220, unk20) == 0x20, "MeshShapeCinfo10aa220::unk20 offset");

// Writes the part every shape has.
void FillShapeCinfo_1082fb0(bhkShape* a_shape, std::uint32_t* a_value);

void FillMeshCinfo10aa220(bhkCompressedMeshShape10a9340* a_shape, MeshShapeCinfo10aa220* a_cinfo);  // compared: 0x10aa220
