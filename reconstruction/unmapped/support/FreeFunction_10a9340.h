// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the statements follow the twin 0x109f970 (leaves/EhContextCreateDerived5.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x109f970 (reconstruction/leaves/EhContextCreateDerived5.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// bhkCompressedMeshShape10a9340: EXE_RTTI STANDIN; the class in the image is bhkCompressedMeshShape
// NiObject::CreateClone, bhkCompressedMeshShape::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectCount, MeshData10a9340, IncRefCount, DecRefCount: GUESS(low)
// CreateCompressedMeshShape10a9340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/bhkCapsuleShape_1088490.h"

// The object with the mesh data, as far as counted pointers to it need it.
class MeshData10a9340 : public NiObject
{
public:
    void IncRefCount()
    {
        // The count is updated with the interlocked intrinsic.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // The count is updated with the interlocked intrinsic.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};

// bhkCompressedMeshShape, the wrapper of a compressed mesh. The merged class (bshavok/bhkCompressedMeshShape_10a91a0.h) has
// neither the constructor nor the clone function; this view adds them.
class bhkCompressedMeshShape10a9340 : public bhkShapeCollection
{
public:
    bhkCompressedMeshShape10a9340() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, callee at 0x10a9430, declared only

    static std::uint32_t objectCount;

    NiPointer<MeshData10a9340> data;  // 28
};
static_assert(offsetof(bhkCompressedMeshShape10a9340, data) == 0x28, "bhkCompressedMeshShape10a9340::data offset");
static_assert(sizeof(bhkCompressedMeshShape10a9340) == 0x30, "bhkCompressedMeshShape10a9340 size");

// Makes an empty compressed mesh wrapper.
NiObject* CreateCompressedMeshShape10a9340();  // compared: 0x10a9340
