// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/BSNavmesh_11e3050.cpp, the variant of this search that also returns the distance; the member layout follows the community declarations and was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, triangleFlags, meshGrid, kOverlapping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, triangleFlags also covers the traversal flags that follow it, and meshGrid keeps the type the merged unmapped/support/BSNavmesh_11e3050.h gives it
// BSNavmesh::Function11e2ed0, unk00, unk30: GUESS(low)
// BSNavmeshPoint, BSNavmeshFilter, BSNavmeshCandidates, BSNavmeshLookup, find, indices, unk08, count, BSNavmeshTolerance, BSNavmeshMeasure, BSNavmeshTestBit, a_point, a_filter, a_flags, a_bit: GUESS(low) STANDIN; the names the merged unmapped/support/BSNavmesh_11e3050.h uses
// best, minimum, candidates, close, candidateCount, i, index, delta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSNavmeshPoint;
struct BSNavmeshFilter;

// The triangles that share a grid cell.
struct BSNavmeshCandidates
{
    unsigned short* indices;  // 00
    std::uint64_t   unk08;    // 08
    unsigned        count;    // 10
};
static_assert(offsetof(BSNavmeshCandidates, count) == 0x10, "BSNavmeshCandidates::count offset");

struct BSNavmeshLookup
{
    // Presumably finds the triangles near a point; leaves the pointer alone when there are none.
    void find(const BSNavmeshPoint*, BSNavmeshCandidates**);  // callee at 0x11dd270
};

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t triangleFlags; // 0C
};
static_assert(offsetof(BSNavmeshTriangle, triangleFlags) == 0x0C, "BSNavmeshTriangle::triangleFlags offset");
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A triangle closer than this ends the search.
constexpr float BSNavmeshTolerance = 40.0f;

// The bit of a triangle that lies over another one.
constexpr unsigned kOverlapping = 5;

// Tells whether one bit of a flag word is set.
constexpr bool BSNavmeshTestBit(unsigned a_flags, unsigned a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSNavmesh
{
public:
    // Returns the triangle nearest to a point, or 0xFFFF when there is none.
    unsigned short Function11e2ed0(const BSNavmeshPoint* a_point, const BSNavmeshFilter* a_filter);  // compared: 0x11e2ed0

private:
    // Presumably measures how far a point is from a triangle.
    bool BSNavmeshMeasure(unsigned short, const BSNavmeshPoint*, const BSNavmeshFilter*, float*);  // callee at 0x11e38d0

    std::uint8_t       unk00[0x28];  // 00
    BSNavmeshTriangle* triangles;    // 28
    std::uint8_t       unk30[0x70];  // 30
    BSNavmeshLookup    meshGrid;     // A0
};
