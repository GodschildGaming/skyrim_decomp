// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:608
// BSPathingLOSGridCell: EXE_RTTI; a partial view
// SetSeenTrianglesFromLOSMap, GetArrayForNavMesh, allSeen, seenTriangles, navmeshInfo, gridCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLOSMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTSmartPointer, CountedObject: declared in bscore/BSTArray.h and bscore/BSTSmartPointer.h
// BSNavmesh1201e10, BSNavmeshInfo1201e10, TriangleList1201e10, SeenTriangles1201e10, GetTrianglesForGridCell, SetSize, navmeshID, Empty, Items, Slot01, Slot02, kLastSeenValue: GUESS(low) STANDIN
// GetNavMesh: SYMBOLS(tesv-2013-map); the name of the accepted unit unmapped/support/FreeFunction_4dd310.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// The triangles that lie in one cell of a navigation mesh.
class TriangleList1201e10 : public BSTArray<std::uint16_t>
{
public:
    const std::uint16_t* Items() const { return static_cast<const std::uint16_t*>(data); }
};

// One value for each of those triangles.
class SeenTriangles1201e10 : public BSTArray<std::int8_t>
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x1202ad0

    // Drops the values and keeps the memory.
    void Empty()
    {
        if (data) {
            size = 0;
        }
    }

    std::int8_t* Items() const { return static_cast<std::int8_t*>(data); }
};

// A navigation mesh; only its cells are used here.
class BSNavmesh1201e10 : public CountedObject
{
public:
    ~BSNavmesh1201e10() override;  // 00

    const TriangleList1201e10* GetTrianglesForGridCell(std::uint32_t a_cell) const;  // callee at 0x11e70c0
};

// The entry of a navigation mesh, which may be loaded or not.
class BSNavmeshInfo1201e10
{
public:
    bool GetNavMesh(BSTSmartPointer<BSNavmesh1201e10>& a_navmesh) const;  // callee at 0x11eaa10

    std::uint32_t navmeshID;  // 00
};

// The line-of-sight values of whole navigation meshes, one byte for each triangle.
class BSPathingLOSMap
{
public:
    const std::uint8_t* GetArrayForNavMesh(std::uint32_t a_navmeshID);  // callee at 0x1203070
};

// The line-of-sight values of one cell of a navigation mesh.
class BSPathingLOSGridCell
{
public:
    virtual ~BSPathingLOSGridCell();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02

    bool SetSeenTrianglesFromLOSMap(BSTSmartPointer<BSPathingLOSMap>& a_losMap);

private:
    // Values from 1 up to this one mark a seen triangle.
    static constexpr std::uint8_t kLastSeenValue = 0x7E;

    bool allSeen;                        // 08
    SeenTriangles1201e10 seenTriangles;  // 10; empty when all are seen
    BSNavmeshInfo1201e10* navmeshInfo;   // 28
    std::uint32_t gridCell;              // 30
};
static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "BSPathingLOSGridCell size");
