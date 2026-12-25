// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, symbol-file and CrashLogger PDB names; sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf0c430 (reconstruction/gamebryo/nimain/NiGeometry_f0aa30.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry_efc4b0: STANDIN EXE_RTTI; the image names the class BSGeometry
// NiProperty_efc4b0, NiSkinInstance_efc4b0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modelBound, properties, skinInstance, rendererData, unk140, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryBound_efc4b0, BoundCenter_efc4b0, center, radius, x, y, z, a_point, a_rendererData, a_vertexDesc, a_dest, a_cloning: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f09600.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

class NiProperty_efc4b0 : public NiObjectNET
{
};

class NiSkinInstance_efc4b0 : public NiObject
{
};

// The centre of a bound, copied member by member.
struct BoundCenter_efc4b0
{
    BoundCenter_efc4b0(const NiPoint3& a_point) :
        x(a_point.x),
        y(a_point.y),
        z(a_point.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A bounding sphere that starts at the origin with no extent.
struct GeometryBound_efc4b0
{
    GeometryBound_efc4b0() :
        center(NiPoint3::ZERO),
        radius(0.0f)
    {}

    BoundCenter_efc4b0 center;  // 00
    float              radius;  // 0C
};
static_assert(sizeof(GeometryBound_efc4b0) == 0x10, "GeometryBound_efc4b0 size");

// Drawable scene object. No merged view of BSGeometry declares both constructors together with the members they set, so
// this one does.
class BSGeometry_efc4b0 : public NiAVObject
{
public:
    BSGeometry_efc4b0();                                                     // compared: 0xefc4b0
    BSGeometry_efc4b0(void* a_rendererData, std::uint64_t a_vertexDesc);     // compared: 0xefcbe0
    ~BSGeometry_efc4b0() override;

    void CopyMembers(BSGeometry_efc4b0* a_dest, NiCloningProcess& a_cloning);

    GeometryBound_efc4b0             modelBound;     // 110
    NiPointer<NiProperty_efc4b0>     properties[2];  // 120
    NiPointer<NiSkinInstance_efc4b0> skinInstance;   // 130
    void*                            rendererData;   // 138
    void*                            unk140;         // 140
    std::uint64_t                    vertexDesc;     // 148
    std::uint8_t                     type;           // 150
};
static_assert(offsetof(BSGeometry_efc4b0, modelBound) == 0x110, "modelBound offset");
static_assert(offsetof(BSGeometry_efc4b0, properties) == 0x120, "properties offset");
static_assert(offsetof(BSGeometry_efc4b0, type) == 0x150, "type offset");
static_assert(sizeof(BSGeometry_efc4b0) == 0x158, "BSGeometry_efc4b0 size");
