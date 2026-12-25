// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpMesh: STANDIN EXE_RTTI; the destructor stores the virtual table that carries this type
// hkgpMesh::~hkgpMesh: EXE_RTTI; CrashLogger lists the function under this class without a real name
// Function1140120: GUESS(low); the last slot of the class's virtual table, CrashLogger lists it under this class without a real name
// AabbTree_113ffc0: STANDIN EXE_RTTI; stands for the hkAabbTree of bshavok/hkAabbTree_1123e40.h, which declares its destructor out of line
// Function1134eb0: GUESS(low); named as in bshavok/hkAabbTree_1123e40.h
// unk08, unk28, unk40, tree, unkD0, unkE0, unkF0: GUESS(low)
// Element16_113ffc0, unk00: STANDIN GUESS(low); only the size is known
// OwningArray_113ffc0: STANDIN GUESS(low); stands for the Havok array that frees itself
// Part1123d50: from bshavok/hkAabbTree_1123e40.h, labelled there
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
// hkgpAbstractMesh, hkgpMeshBase, hkContainerHeapAllocator: from bshavok/hkgpAbstractMesh_11512c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkAabbTree_1123e40.h"
#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkgpAbstractMesh_11512c0.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_113ffc0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_113ffc0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_113ffc0<void*>) == 0x10, "OwningArray_113ffc0 size");

struct Element16_113ffc0
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element16_113ffc0) == 0x10, "Element16_113ffc0 size");

// A tree of bounding boxes.
class AabbTree_113ffc0
{
public:
    // Lets 0x1134eb0 do its work, presumably emptying the tree, then destroys the part.
    virtual ~AabbTree_113ffc0() { Function1134eb0(); }

    void Function1134eb0();  // callee at 0x1134eb0

    std::uint64_t unk08[3];   // 08
    Part1123d50   unk20;      // 20
    std::uint64_t unk28[11];  // 28
};
static_assert(offsetof(AabbTree_113ffc0, unk20) == 0x20, "AabbTree_113ffc0::unk20 offset");
static_assert(sizeof(AabbTree_113ffc0) == 0x80, "AabbTree_113ffc0 size");

// An editable triangle mesh with a tree over its triangles.
class hkgpMesh :
    public hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>
{
public:
    // Lets 0x1140120 do its work, then destroys the members, last one first.
    ~hkgpMesh() override;  // compared: 0x113ffc0

    virtual void Function1140120();  // callee at 0x1140120; a guess: empties the mesh

    std::uint64_t                          unk40[2];  // 40
    AabbTree_113ffc0                       tree;      // 50
    OwningArray_113ffc0<Element16_113ffc0> unkD0;     // D0
    OwningArray_113ffc0<Element16_113ffc0> unkE0;     // E0
    OwningArray_113ffc0<void*>             unkF0;     // F0
};
static_assert(offsetof(hkgpMesh, tree) == 0x50, "hkgpMesh::tree offset");
static_assert(offsetof(hkgpMesh, unkD0) == 0xD0, "hkgpMesh::unkD0 offset");
static_assert(offsetof(hkgpMesh, unkE0) == 0xE0, "hkgpMesh::unkE0 offset");
static_assert(offsetof(hkgpMesh, unkF0) == 0xF0, "hkgpMesh::unkF0 offset");
