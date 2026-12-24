// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkConvexVerticesShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConvexVerticesShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// VectorArray, VectorArray::data, VectorArray::size, VectorArray::capacityAndFlags: STANDIN GUESS(low); laid out as an array of the Havok library
// bhkConvexVerticesShapeCinfo, bhkConvexVerticesShapeCinfo::vertices, bhkConvexVerticesShapeCinfo::planes: STANDIN GUESS(low); the settings record of this shape
// bhkConvexVerticesShapeCinfo::Function10ae1d0, Function1095180, Function1094580, recordSize, a_array, a_size: GUESS(low)
#pragma once

#include "bhkConvexShape_1083c10.h"

// A counted array of vectors.
struct VectorArray
{
    hkVector4*   data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(VectorArray) == 0x10, "VectorArray size");

// The settings of a convex hull: its corners and the planes of its faces.
struct bhkConvexVerticesShapeCinfo : bhkConvexShapeCinfo
{
    void Function10ae1d0(float a_scale);  // callee at 0x10ae1d0, multiplies the vertices and the plane distances

    VectorArray vertices;  // 08
    VectorArray planes;    // 18
};
static_assert(offsetof(bhkConvexVerticesShapeCinfo, vertices) == 0x8, "bhkConvexVerticesShapeCinfo vertices offset");
static_assert(offsetof(bhkConvexVerticesShapeCinfo, planes) == 0x18, "bhkConvexVerticesShapeCinfo planes offset");

// Presumably corrects the byte order of one array header inside a settings record of the given size.
void Function1095180(bhkCinfo* a_cinfo, std::int32_t a_size, VectorArray* a_array);  // callee at 0x1095180

// Presumably reads the elements of one array from the stream.
void Function1094580(NiStream& a_stream, VectorArray* a_array);  // callee at 0x1094580

class bhkConvexVerticesShape : public bhkConvexShape
{
public:
    void                         LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10ae8c0
    bhkConvexVerticesShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
