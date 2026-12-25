// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListShape, hkpConvexListShape: EXE_RTTI; class names as the image's type descriptors give them
// ListedShape_aa2770, ListedChild_b40100, hkpConvexListBase_b45150, shape, unk08, unk10, unk18: GUESS(low) STANDIN
// ListedShape_aa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpListShape::children, hkpConvexListShape::children, hkpConvexListBase_b45150::unk20, hkpConvexListShape::unk30: GUESS(low)
// hkpShape, hkpShapeContainer, hkpShapeCollection: declared and labelled in the included merged header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkPackedNiTriStripsShape_10864c0.h"
#include "bshavok/OwnedHeapArray_b8d9d0.h"

// A child shape; the list holds one reference to it.
class ListedShape_aa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// One child of a list shape; only the shape is used here.
struct ListedChild_b40100
{
    ListedShape_aa2770* shape;  // 00
    std::uint64_t       unk08;  // 08
    std::uint64_t       unk10;  // 10
    std::uint64_t       unk18;  // 18
};
static_assert(sizeof(ListedChild_b40100) == 0x20, "ListedChild_b40100 size");

class hkpListShape : public hkpShapeCollection
{
public:
    ~hkpListShape() override;  // compared: 0xb40100

    OwnedHeapArray_b8d9d0<ListedChild_b40100> children;  // 30
};
static_assert(offsetof(hkpListShape, children) == 0x30, "hkpListShape::children offset");

// The base of this class that holds the radius is not declared; its storage is here.
class hkpConvexListBase_b45150 : public hkpShape
{
public:
    std::uint64_t unk20;  // 20
};

class hkpConvexListShape : public hkpConvexListBase_b45150, public hkpShapeContainer
{
public:
    ~hkpConvexListShape() override;  // compared: 0xb45150

    std::uint64_t                              unk30[7];  // 30
    OwnedHeapArray_b8d9d0<ListedShape_aa2770*> children;  // 68
};
static_assert(offsetof(hkpConvexListShape, children) == 0x68, "hkpConvexListShape::children offset");
