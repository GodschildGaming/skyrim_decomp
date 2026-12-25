// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpStorageExtendedMeshShape, hkpStorageExtendedMeshShape::ShapeSubpartStorage: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type; of the outer class only the nested one is declared
// hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage: EXE_RTTI; the function stores the table of this class, frees its arrays and ends with the table of hkBaseObject
// unk10, unk20, unk30: GUESS(low); only the offsets and the element sizes are known
// OwningArray_b7f410, hkReferencedObjectInlineView: from hkpWorldOperationQueue_b7f410.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
// hkVector4: from bshavok/hkVector4.h, labelled there; that the 16-byte elements are vectors is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkVector4.h"
#include "hkpWorldOperationQueue_b7f410.h"

// A mesh shape that keeps its own copy of the mesh.
class hkpStorageExtendedMeshShape
{
public:
    // Presumably the copied data of one part of the mesh.
    class ShapeSubpartStorage : public hkReferencedObjectInlineView
    {
    public:
        // Destroys the three arrays, last one first.
        ~ShapeSubpartStorage() override;  // compared: 0xc2a780

        OwningArray_b7f410<std::uint8_t>  unk10;  // 10
        OwningArray_b7f410<hkVector4>     unk20;  // 20
        OwningArray_b7f410<std::uint16_t> unk30;  // 30
    };
};
static_assert(offsetof(hkpStorageExtendedMeshShape::ShapeSubpartStorage, unk10) == 0x10, "hkpStorageExtendedMeshShape::ShapeSubpartStorage::unk10 offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::ShapeSubpartStorage, unk20) == 0x20, "hkpStorageExtendedMeshShape::ShapeSubpartStorage::unk20 offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::ShapeSubpartStorage, unk30) == 0x30, "hkpStorageExtendedMeshShape::ShapeSubpartStorage::unk30 offset");
static_assert(sizeof(hkpStorageExtendedMeshShape::ShapeSubpartStorage) == 0x40, "hkpStorageExtendedMeshShape::ShapeSubpartStorage size");
