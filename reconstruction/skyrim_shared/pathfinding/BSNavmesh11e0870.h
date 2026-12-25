// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_f_o2.cpp:732
// Adapted bodies: none.
// extraEdgeInfo, doorPortals, parentCell, FixupNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh11e0870, BSPathingCell11e0870, EdgeExtraInfo11e0870, DoorPortal11e0870, NumericIDFixup11e0870: GUESS(low) STANDIN; partial views, the first two of BSNavmesh and BSPathingCell
// Slot01, Slot02, Slot03, FixupNumericIDs, NavmeshArray11e0870, data, capacity, size, type, portal, door, owningTriangleIndex: GUESS(low) STANDIN
// unk08, unk0C, unk14, unk70, unk0A, unk110, a_fixup: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Turns the numbers of saved forms into those of the running game.
class NumericIDFixup11e0870;

class BSPathingCell11e0870
{
public:
    virtual ~BSPathingCell11e0870();                                // 00
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03();                                          // 03
    virtual void FixupNumericID(NumericIDFixup11e0870* a_fixup);    // 04
};

// What lies behind an edge of a triangle; the portal names another navigation mesh.
struct EdgeExtraInfo11e0870
{
    void FixupNumericID(NumericIDFixup11e0870* a_fixup);  // callee at 0x124b070

    std::int32_t  type;       // 00
    std::uint32_t portal[2];  // 04
};
static_assert(sizeof(EdgeExtraInfo11e0870) == 0xC, "BSNavmeshEdgeExtraInfo size");

// A door that stands on a triangle.
struct DoorPortal11e0870
{
    void FixupNumericID(NumericIDFixup11e0870* a_fixup);  // callee at 0x11ebcf0

    void*         door;                 // 00
    std::uint16_t owningTriangleIndex;  // 08
    std::uint8_t  unk0A[6];             // 0A
};
static_assert(sizeof(DoorPortal11e0870) == 0x10, "BSNavmeshTriangleDoorPortal size");

// The parts of an engine array that are used here.
template <class T>
struct NavmeshArray11e0870
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class BSNavmesh11e0870
{
public:
    virtual ~BSNavmesh11e0870();  // 00

    void FixupNumericIDs(NumericIDFixup11e0870* a_fixup);

    std::uint8_t                               unk08[0x38];    // 08
    NavmeshArray11e0870<EdgeExtraInfo11e0870>  extraEdgeInfo;  // 40
    NavmeshArray11e0870<DoorPortal11e0870>    doorPortals;    // 58
    std::uint8_t                               unk70[0x98];    // 70
    BSPathingCell11e0870*                      parentCell;     // 108
    void*                                      unk110;         // 110
};
static_assert(sizeof(BSNavmesh11e0870) == 0x118, "BSNavmesh size");
