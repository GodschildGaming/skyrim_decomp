// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from its matched twin 0xfbe250 (reconstruction/gamebryo/niparticle/BSStripPSysData_fbe0f0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StripPointData_fbe180, ptCenter, verts, lastVerts, directionVector, tangentSideVectors, pointColor, pointSize, pointRadius, ptCreationTime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// vector90, BSStripPSysData_fbe180, Functionfbe180, a_stripIndex, a_pointIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSStripPSysData_fbe0f0.h"

// The merged StripPointData keeps the bytes at 0x90 in filler; guess: they are a point or a vector.
struct StripPointData_fbe180
{
    NiPoint3 ptCenter;               // 00
    NiPoint3 verts[4];               // 0C
    NiPoint3 lastVerts[4];           // 3C
    NiPoint3 directionVector;        // 6C
    NiPoint3 tangentSideVectors[2];  // 78
    NiPoint3 vector90;               // 90
    NiColorA pointColor;             // 9C
    float pointSize;                 // AC
    float pointRadius;               // B0
    float ptCreationTime;            // B4
};
static_assert(offsetof(StripPointData_fbe180, vector90) == 0x90, "vector90 offset");
static_assert(sizeof(StripPointData_fbe180) == sizeof(StripPointData), "StripPointData_fbe180 size");

// The merged BSStripPSysData with one more getter.
class BSStripPSysData_fbe180 : public BSStripPSysData
{
public:
    NiPoint3* Functionfbe180(std::uint16_t a_stripIndex, std::uint16_t a_pointIndex);  // compared: 0xfbe180
};
