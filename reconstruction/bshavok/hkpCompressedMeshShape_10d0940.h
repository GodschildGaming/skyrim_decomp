// Source exposure: mixed (community declarations; CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the nested class is declared here
// hkpCompressedMeshShape::Chunk, offset, vertices, indices, stripLengths, weldingInfo, materialInfo, reference, transformIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCompressedMeshShape::Chunk::~Chunk: GUESS(low); that this is the destructor of that class is a guess from the four arrays, their offsets and the 0x60 byte elements its callers handle
// unk58: GUESS(low); the community header treats these bytes as padding
// OwningArray_b7f410: from hkpWorldOperationQueue_b7f410.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "hkpWorldOperationQueue_b7f410.h"

// A shape made of many triangles in packed form.
class hkpCompressedMeshShape
{
public:
    // One block of triangles that share an origin.
    class Chunk
    {
    public:
        // Destroys the four arrays, last one first.
        ~Chunk();  // compared: 0x10d0940

        hkVector4                         offset;          // 00
        OwningArray_b7f410<std::uint16_t> vertices;        // 10
        OwningArray_b7f410<std::uint16_t> indices;         // 20
        OwningArray_b7f410<std::uint16_t> stripLengths;    // 30
        OwningArray_b7f410<std::uint16_t> weldingInfo;     // 40
        std::uint32_t                     materialInfo;    // 50
        std::uint16_t                     reference;       // 54
        std::uint16_t                     transformIndex;  // 56
        std::uint64_t                     unk58;           // 58
    };
};
static_assert(offsetof(hkpCompressedMeshShape::Chunk, vertices) == 0x10, "hkpCompressedMeshShape::Chunk::vertices offset");
static_assert(offsetof(hkpCompressedMeshShape::Chunk, indices) == 0x20, "hkpCompressedMeshShape::Chunk::indices offset");
static_assert(offsetof(hkpCompressedMeshShape::Chunk, stripLengths) == 0x30, "hkpCompressedMeshShape::Chunk::stripLengths offset");
static_assert(offsetof(hkpCompressedMeshShape::Chunk, weldingInfo) == 0x40, "hkpCompressedMeshShape::Chunk::weldingInfo offset");
static_assert(offsetof(hkpCompressedMeshShape::Chunk, materialInfo) == 0x50, "hkpCompressedMeshShape::Chunk::materialInfo offset");
static_assert(offsetof(hkpCompressedMeshShape::Chunk, transformIndex) == 0x56, "hkpCompressedMeshShape::Chunk::transformIndex offset");
static_assert(sizeof(hkpCompressedMeshShape::Chunk) == 0x60, "hkpCompressedMeshShape::Chunk size");
