// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpStorageMeshShape, hkpStorageMeshShape::SubpartStorage: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type; of the outer class only the nested one is declared
// hkpStorageMeshShape::SubpartStorage::~SubpartStorage: EXE_RTTI; the function stores the table of this class, frees its arrays and ends with the table of hkBaseObject
// unk10, unk20, unk30, unk40, unk50, unk60: GUESS(low); only the offsets and the element sizes are known
// OwningArray_b7f410, hkReferencedObjectInlineView: from hkpWorldOperationQueue_b7f410.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "hkpWorldOperationQueue_b7f410.h"

// A mesh shape that keeps its own copy of the mesh.
class hkpStorageMeshShape
{
public:
    // Presumably the copied data of one part of the mesh.
    class SubpartStorage : public hkReferencedObjectInlineView
    {
    public:
        // Destroys the six arrays, last one first.
        ~SubpartStorage() override;  // compared: 0xc28e20

        OwningArray_b7f410<std::uint32_t> unk10;  // 10
        OwningArray_b7f410<std::uint16_t> unk20;  // 20
        OwningArray_b7f410<std::uint32_t> unk30;  // 30
        OwningArray_b7f410<std::uint8_t>  unk40;  // 40
        OwningArray_b7f410<std::uint32_t> unk50;  // 50
        OwningArray_b7f410<std::uint16_t> unk60;  // 60
    };
};
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk10) == 0x10, "hkpStorageMeshShape::SubpartStorage::unk10 offset");
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk20) == 0x20, "hkpStorageMeshShape::SubpartStorage::unk20 offset");
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk30) == 0x30, "hkpStorageMeshShape::SubpartStorage::unk30 offset");
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk40) == 0x40, "hkpStorageMeshShape::SubpartStorage::unk40 offset");
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk50) == 0x50, "hkpStorageMeshShape::SubpartStorage::unk50 offset");
static_assert(offsetof(hkpStorageMeshShape::SubpartStorage, unk60) == 0x60, "hkpStorageMeshShape::SubpartStorage::unk60 offset");
static_assert(sizeof(hkpStorageMeshShape::SubpartStorage) == 0x70, "hkpStorageMeshShape::SubpartStorage size");
