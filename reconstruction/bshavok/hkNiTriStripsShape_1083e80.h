// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings, symbol tables and community declarations through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing, its virtual tables and type information; the array and its element come from the merged headers bssystem/NiStream_ee3980.h and bshavok/hkNiTriStripsData_2f8c30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkNiTriStripsShape, hkpShapeCollection, hkpShape, hkpShapeContainer: STANDIN EXE_RTTI; the base classes and their offsets are those of the type information
// The merged hkPackedNiTriStripsShape_10864c0.h declares the same bases, but its NiPointer header cannot be combined with the array header.
// hkNiTriStripsShape::~hkNiTriStripsShape: EXE_RTTI; the destructor stores the virtual tables that carry this type
// disableWelding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk29, unk30, strips: GUESS(low)
// hkNiTriStripsData: from bshavok/hkNiTriStripsData_2f8c30.h, labelled there
// NiTLargeObjectArray, NiTLargeArray, NiTNewInterface: from bssystem/NiStream_ee3980.h, labelled there; the type information of the array's table, which the constructor stores, spells this instance
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkNiTriStripsData_2f8c30.h"
#include "hkReferencedObjectInlineView.h"

class hkpShape : public hkReferencedObjectInlineView
{
public:
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    // Has nothing of its own to clean up.
    virtual ~hkpShapeContainer() {}  // 00
};

// A shape made of child shapes.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    bool         disableWelding;  // 28
    std::uint8_t unk29[7];        // 29
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");

// A collision shape made of the triangle strips of render meshes.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    // Destroys the array of strip meshes, then the bases.
    ~hkNiTriStripsShape() override;  // compared: 0x1083e80

    std::uint64_t                          unk30[15];  // 30
    NiTLargeObjectArray<hkNiTriStripsData> strips;     // A8
};
static_assert(offsetof(hkNiTriStripsShape, strips) == 0xA8, "hkNiTriStripsShape::strips offset");
