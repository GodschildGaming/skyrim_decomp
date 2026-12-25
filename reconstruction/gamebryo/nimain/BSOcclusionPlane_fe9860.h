// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and earlier siblings through the included header; CrashLogger names; Fallout 4 PDB names, 2013 linker map names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_a_f2.cpp:70
// BSOcclusionPlane, BSOcclusionShape: EXE_RTTI; partial views
// TestIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// translation, rotation, visibilityState, updateFacesOrVertices, size: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, NiBound: declared in NiTransform_f09600.h
// PlaneSize_fe9860, PlaneOffset_fe9860, ToLocal, across, away, up, width, height, unk08, unk45: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTransform_f09600.h"

// A shape that hides what lies behind it.
class BSOcclusionShape
{
public:
    virtual ~BSOcclusionShape();  // 00

    std::uint8_t unk08[0x8];        // 08
    NiPoint3 translation;           // 10
    NiMatrix3 rotation;             // 1C
    std::uint32_t visibilityState;  // 40
    bool updateFacesOrVertices;     // 44
    std::uint8_t unk45[3];          // 45
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

// How far the plane reaches from its centre.
struct PlaneSize_fe9860
{
    float width;   // 00
    float height;  // 04
};

// A place in the plane's own axes.
struct PlaneOffset_fe9860
{
    float across;  // 00
    float away;    // 04; along the normal
    float up;      // 08
};

// A flat rectangle that hides what lies behind it.
class BSOcclusionPlane : public BSOcclusionShape
{
public:
    bool TestIntersection(const NiBound& a_bound);

    // Gives the place of a point in the plane's own axes.
    PlaneOffset_fe9860 ToLocal(const NiPoint3& a_point) const
    {
        const float x = a_point.x - translation.x;
        const float y = a_point.y - translation.y;
        const float z = a_point.z - translation.z;
        PlaneOffset_fe9860 local;
        local.across = rotation.entry[0][0] * x + rotation.entry[1][0] * y + rotation.entry[2][0] * z;
        local.away = rotation.entry[0][1] * x + rotation.entry[1][1] * y + rotation.entry[2][1] * z;
        local.up = rotation.entry[0][2] * x + rotation.entry[1][2] * y + rotation.entry[2][2] * z;
        return local;
    }

    PlaneSize_fe9860 size;  // 48
};
static_assert(offsetof(BSOcclusionPlane, size) == 0x48, "BSOcclusionPlane::size offset");
