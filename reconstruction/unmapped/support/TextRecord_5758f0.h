// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_5758f0, Text5758f0, IdArray5758f0, first, second, ids, count, text, length, capacity, unk20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/FlyHoverGoals_4f6700.h"

// A string that owns its characters.
struct Text5758f0
{
    ~Text5758f0();  // callee at 0x10d6a0

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text5758f0) == 0x10, "Text5758f0 size");

// An array whose elements need no clean-up.
struct IdArray5758f0 : public BSTArrayAllocator
{
    ~IdArray5758f0()
    {
        if (data) {
            Deallocate();
            count.size = 0;
        }
    }

    BSTArraySize count;  // 10
};

// Two strings and an array.
class TextRecord_5758f0
{
public:
    ~TextRecord_5758f0();

    Text5758f0    first;   // 00
    Text5758f0    second;  // 10
    std::uint64_t unk20;   // 20
    IdArray5758f0 ids;     // 28
};
static_assert(offsetof(TextRecord_5758f0, ids) == 0x28, "ids offset");
