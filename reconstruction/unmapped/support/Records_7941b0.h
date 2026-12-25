// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Records_7941b0::Construct, Records_7941b0, Record_7941b0, Point_7941b0, Key_7941b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// position, direction, obstacle, actor, first, second, x, y, z, index, detail, unk00, data, a_storage, a_data, a_first, a_count, a_value, next, i: GUESS(low); fills plain slots with copies of one short avoidance record
#pragma once

#include <cstdint>
#include <new>

// A point or direction, copied member by member.
struct Point_7941b0
{
    Point_7941b0(const Point_7941b0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The obstacle a record is about.
struct Key_7941b0
{
    Key_7941b0(const Key_7941b0& a_other) : index(a_other.index), detail(a_other.detail) {}

    std::int32_t  index;   // 00
    std::uint32_t detail;  // 04
};

// One avoidance record.
struct Record_7941b0
{
    Point_7941b0   position;  // 00
    Point_7941b0   direction;  // 0C
    Key_7941b0     obstacle;  // 18
    std::uint32_t  actor;  // 20
    float          first;  // 24
    float          second;  // 28
};


// No data members: partial view of Records_7941b0.
struct Records_7941b0
{
    // By reference: the caller's slot is read, not a copy of it.
    static void Construct(Record_7941b0* const& a_data, std::uint32_t a_first, std::uint32_t a_count, const Record_7941b0& a_value);
};
