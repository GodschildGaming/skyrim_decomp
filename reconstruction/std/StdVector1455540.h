// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp, same change): source copied, element type replaced.
// StdVector1455540, Head1455540, Tail1455540, head, tail, first, last, blockEnd, count, unk0000, unk0F80, unk1580, unk1581, unk158C, unk158D, unk020: GUESS(low) STANDIN
// HookAllocator13e4f00: from StdVector13e4f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector13e4f00.h"

// The first part of the element. Its destructor clears the two flags and destroys the elements of 0x1F8 bytes,
// which stand between the two pointers or, when both are equal, in the room behind the count.
struct Head1455540
{
    ~Head1455540();  // callee at 0x1441dd0, declared only

    std::uint8_t unk0000[0xF60];  // 0000
    void*        first;           // 0F60
    void*        last;            // 0F68
    void*        blockEnd;        // 0F70
    std::size_t  count;           // 0F78
    std::uint8_t unk0F80[0x600];  // 0F80
    bool         unk1580;         // 1580
    std::uint8_t unk1581[0xB];    // 1581
    bool         unk158C;         // 158C
    std::uint8_t unk158D[0xB];    // 158D
};

// The last part of the element: the same shape, with room for fewer or smaller elements.
struct Tail1455540
{
    ~Tail1455540();  // callee at 0x14532d0, declared only

    void*        first;         // 000
    void*        last;          // 008
    void*        blockEnd;      // 010
    std::size_t  count;         // 018
    std::uint8_t unk020[0x380];  // 020
};

// What the vector holds: two parts with destructors. The type's name is not known.
struct StdVector1455540
{
    Head1455540 head;  // 0000
    Tail1455540 tail;  // 1598
};
static_assert(offsetof(StdVector1455540, tail) == 0x1598, "StdVector1455540::tail offset");
static_assert(sizeof(StdVector1455540) == 0x1938, "StdVector1455540 size");
