// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindTriangleForLocationWaterFilter: EXE_RTTI
// FindTriangleForLocationFilter, IsValidTri: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::flags, BSNavmeshTriangle::IsWater, BSNavmeshTriangle::kWaterBit, NavmeshTriangles, NavmeshTriangles::unk00, NavmeshTriangles::GetTriangle, a_index, NavmeshTriangles::triangles, FindTriangleForLocationWaterFilter::maxAbove, FindTriangleForLocationWaterFilter::maxBelow, FindTriangleForLocationWaterFilter::waterHeight, FindTriangleForLocationWaterFilter::kMaxBelowWater: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation_11b66b0.h"

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the water bit is set.
    bool IsWater() const { return (flags >> kWaterBit) & 1; }

    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The part of a navmesh the filter reads: its triangle data.
struct NavmeshTriangles
{
    // Returns the triangle at an index of the triangle array.
    const BSNavmeshTriangle* GetTriangle(std::uint16_t a_index) const { return triangles + a_index; }

    std::uint8_t unk00[0x28];      // 00
    BSNavmeshTriangle* triangles;  // 28
};

class FindTriangleForLocationFilter
{
public:
    virtual ~FindTriangleForLocationFilter();  // 00
    virtual bool IsValidTri(const NiPoint3& a_location, const NavmeshTriangles& a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) const = 0;  // 01
};

// Accepts a triangle near the location in height, with its own range for water triangles.
class FindTriangleForLocationWaterFilter : public FindTriangleForLocationFilter
{
public:
    static constexpr float kMaxBelowWater = 64.0f;

    bool IsValidTri(const NiPoint3& a_location, const NavmeshTriangles& a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) const override;  // compared: 0x11b8fe0

    float maxAbove;     // 08
    float maxBelow;     // 0C
    float waterHeight;  // 10
};
static_assert(offsetof(FindTriangleForLocationWaterFilter, waterHeight) == 0x10, "waterHeight offset");
