// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp, same change): source copied, element type replaced.
// StdVector14021e0, Part14021e0, head, tail, unk00, unk08, unk10, text18, text60, unk150: GUESS(low) STANDIN
// HookAllocator13e4f00: from StdVector13e4f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector13e4f00.h"

// One half of the element. Its destructor destroys the elements between the first two pointers and frees three heap blocks.
// guess: two of the blocks belong to texts of the kind that ServiceRequest.h describes; their room fits the gaps.
struct Part14021e0
{
    ~Part14021e0();  // callee at 0x1361130, declared only

    void*                  unk00;   // 00
    void*                  unk08;   // 08
    void*                  unk10;   // 10
    InlineText<char, 0x28> text18;  // 18
    InlineText<char, 0x28> text60;  // 60
};

// What the vector holds: two parts of the same type. The type's name is not known.
struct StdVector14021e0
{
    Part14021e0  head;         // 000
    Part14021e0  tail;         // 0A8
    std::uint8_t unk150[0x8];  // 150
};
static_assert(offsetof(StdVector14021e0, tail) == 0xA8, "StdVector14021e0::tail offset");
static_assert(sizeof(StdVector14021e0) == 0x158, "StdVector14021e0 size");
