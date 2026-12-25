// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCompressedMeshShape::materialType, hkpCompressedMeshShape::chunks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MeshChunk, unk00, numTriangles, unk2C, materials, unk50, SetMaterialType, unk20, unk45: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCompressedMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MeshChunk
{
    std::uint8_t           unk00[0x28];   // 00
    std::int32_t           numTriangles;  // 28
    std::uint8_t           unk2C[0x14];   // 2C
    hkArray<std::uint16_t> materials;     // 40
    std::uint8_t           unk50[0x10];   // 50
};

class hkpCompressedMeshShape : public hkpShape
{
public:
    virtual void SetMaterialType(std::int32_t a_type);

    std::uint8_t       unk20[0x24];   // 20
    std::uint8_t       materialType;  // 44
    std::uint8_t       unk45[0x63];   // 45
    hkArray<MeshChunk> chunks;        // A8
};
