// Source exposure: mixed (the pinned image listing; community headers through bscore/IOManager.h).
// Code origin: original reconstruction from the pinned image listing; array declarations reused from bscore/IOManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1202bd0, Obj1202bd0::Obj1202bd0, ScatterTable1202bd0, ScatterTable1202bd0::ScatterTable1202bd0, ScatterTable1202bd0::~ScatterTable1202bd0, Point1202bd0, Point1202bd0::Point1202bd0, gScatterTableSentinel: GUESS(low) STANDIN; the owner class is not identified
// ScatterTable1202bd0::unk00, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, Obj1202bd0::table, unk30, array, unk50, unk58, unk5C, centre, radius, unk70, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"

// The shared end-of-chain entry of empty hash tables.
extern std::uint8_t gScatterTableSentinel[];

// The hash table at the front of the object; only its empty state is visible here.
struct ScatterTable1202bd0
{
    // Leaves the table empty.
    ScatterTable1202bd0() :
        capacity(0),
        freeCount(0),
        freeIndex(0),
        sentinel(gScatterTableSentinel),
        entries(nullptr)
    {
    }
    ~ScatterTable1202bd0();  // releases the entries; declared only

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    std::uint8_t* sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(ScatterTable1202bd0) == 0x30, "ScatterTable1202bd0 size");

// Three floats that are copied member by member.
struct Point1202bd0
{
    // Copies the coordinates one by one.
    Point1202bd0(const Point1202bd0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// An object holding a hash table, an array and a centre with a radius.
class Obj1202bd0
{
public:
    Obj1202bd0(const Point1202bd0& a_centre, float a_radius);  // compared: 0x1202bd0

    ScatterTable1202bd0 table;   // 00
    std::uint64_t       unk30;   // 30
    BSTArray            array;   // 38
    std::uint64_t       unk50;   // 50
    std::uint32_t       unk58;   // 58
    std::uint16_t       unk5C;   // 5C
    Point1202bd0        centre;  // 60
    float               radius;  // 6C
    std::uint32_t       unk70;   // 70
};
static_assert(offsetof(Obj1202bd0, centre) == 0x60, "centre offset");
