// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_f_f4.cpp:6
// BSTSmartPointer, CountedObject: declared in bscore/BSTSmartPointer.h
// BSNavmesh11e0010, BSNavmeshInfo11e0010, BSNavmeshTriHandle11e0010, BSNavmeshEdgeHandle11e0010, GetMatchingEdge, unk10, navmeshInfo, triangle, edgeIndex, kNoTriangle: GUESS(low) STANDIN
// GetNavMesh: SYMBOLS(tesv-2013-map); the name of the accepted unit unmapped/support/FreeFunction_4dd310.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

class BSNavmesh11e0010;

// The entry of a navigation mesh, which may be loaded or not.
class BSNavmeshInfo11e0010
{
public:
    bool GetNavMesh(BSTSmartPointer<BSNavmesh11e0010>& a_navmesh) const;  // callee at 0x11eaa10
};

// Names one triangle of a mesh.
struct BSNavmeshTriHandle11e0010
{
    BSNavmeshInfo11e0010* navmeshInfo;  // 00
    std::uint16_t triangle;             // 08
};

// Names one edge of that triangle.
struct BSNavmeshEdgeHandle11e0010 : public BSNavmeshTriHandle11e0010
{
    std::int32_t edgeIndex;  // 10
};
static_assert(offsetof(BSNavmeshEdgeHandle11e0010, edgeIndex) == 0x10, "edgeIndex offset");

// A navigation mesh.
class BSNavmesh11e0010 : public CountedObject
{
public:
    // Marks a triangle that is not known.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    ~BSNavmesh11e0010() override;  // 00

    // Finds the same edge as seen from the triangle on its other side.
    static bool GetMatchingEdge(const BSNavmeshEdgeHandle11e0010& a_edge, BSNavmeshEdgeHandle11e0010& a_otherEdge);

    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edgeIndex, BSNavmesh11e0010*& a_otherMesh, std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge);  // callee at 0x11dfdd0

    std::uint8_t unk10[0x110 - 0x10];
    BSNavmeshInfo11e0010* navmeshInfo;  // 110
};
static_assert(offsetof(BSNavmesh11e0010, navmeshInfo) == 0x110, "navmeshInfo offset");
