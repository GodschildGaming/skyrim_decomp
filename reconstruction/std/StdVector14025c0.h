// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp, same change): source copied, element type replaced.
// StdVector14025c0, Head14025c0, Tail14025c0, head, tail, first, last, blockEnd, unk0000, unk07D8, unk07F0, unk0918, unk0930, unk1378, unk1390: GUESS(low) STANDIN
// HookAllocator13e4f00: from StdVector13e4f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector13e4f00.h"

// The first part of the element. Its destructor frees the three heap blocks and destroys further members, which are not typed here.
struct Head14025c0
{
    ~Head14025c0();  // callee at 0x126eab0, declared only

    std::uint8_t    unk0000[0x7D8];   // 0000
    HeapBlock<char> unk07D8;          // 07D8
    std::uint8_t    unk07F0[0x128];   // 07F0
    HeapBlock<char> unk0918;          // 0918
    std::uint8_t    unk0930[0xA48];   // 0930
    HeapBlock<char> unk1378;          // 1378
    std::uint8_t    unk1390[0x43C0];  // 1390
};

// The last part of the element: a block of elements of 0x38 bytes, which its destructor destroys and frees.
struct Tail14025c0
{
    ~Tail14025c0();  // callee at 0x134fe40, declared only

    void* first;     // 00
    void* last;      // 08
    void* blockEnd;  // 10
};

// What the vector holds: two parts with destructors. The type's name is not known.
struct StdVector14025c0
{
    Head14025c0 head;  // 0000
    Tail14025c0 tail;  // 5750
};
static_assert(offsetof(StdVector14025c0, tail) == 0x5750, "StdVector14025c0::tail offset");
static_assert(sizeof(StdVector14025c0) == 0x5768, "StdVector14025c0 size");
