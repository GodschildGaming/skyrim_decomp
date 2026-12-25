// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_113ffc0 (reconstruction/bshavok/hkgpMesh_113ffc0.h) in open pull request 4210 (commit ba18474b9a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConvexHullImpl10f9c70: STANDIN GUESS(low); stands for hkgpConvexHullImpl, which the merged bshavok/hkgpAbstractMesh_10f9d70.h declares without members; that this is the class is a guess from its caller, the destructor of hkgpConvexHull
// OwningArray10f9c70: STANDIN GUESS(low); stands for the Havok array that frees itself
// Element10f9c70, Element10f9c70::unk00: STANDIN GUESS(low); only the sizes are known
// unk00, mesh, unk50, unk60, unk70, unk80: GUESS(low)
// hkgpAbstractMesh, hkgpConvexHullImpl, hkContainerHeapAllocator: from bshavok/hkgpAbstractMesh_10f9d70.h, labelled there
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkgpAbstractMesh_10f9d70.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray10f9c70 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray10f9c70() { this->ClearAndDeallocate(); }
};

// An array element of the given size in bytes.
template <std::size_t SIZE>
struct Element10f9c70
{
    std::uint64_t unk00[SIZE / sizeof(std::uint64_t)];  // 00
};

// The working data of a convex hull: a mesh and three arrays; only what the destructor touches is named.
class ConvexHullImpl10f9c70
{
public:
    // Calls 0x1100be0, then destroys the three arrays and the mesh, last one first.
    ~ConvexHullImpl10f9c70();  // compared: 0x10f9c70

    std::uint64_t unk00[2];  // 00
    hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator> mesh;  // 10
    OwningArray10f9c70<Element10f9c70<0x40>> unk50;  // 50
    OwningArray10f9c70<Element10f9c70<0x10>> unk60;  // 60
    OwningArray10f9c70<Element10f9c70<0x30>> unk70;  // 70
    std::uint64_t unk80[42];  // 80
};
static_assert(offsetof(ConvexHullImpl10f9c70, mesh) == 0x10, "ConvexHullImpl10f9c70::mesh offset");
static_assert(offsetof(ConvexHullImpl10f9c70, unk50) == 0x50, "ConvexHullImpl10f9c70::unk50 offset");
static_assert(offsetof(ConvexHullImpl10f9c70, unk60) == 0x60, "ConvexHullImpl10f9c70::unk60 offset");
static_assert(offsetof(ConvexHullImpl10f9c70, unk70) == 0x70, "ConvexHullImpl10f9c70::unk70 offset");
static_assert(sizeof(ConvexHullImpl10f9c70) == 0x1D0, "the size the destructor of hkgpConvexHull frees");
