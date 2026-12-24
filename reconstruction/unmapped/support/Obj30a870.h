// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xf913a0 (reconstruction/unmapped/wrappers/FreeFunction_f913a0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xf913a0 (reconstruction/unmapped/wrappers/FreeFunction_f913a0.cpp)
// Obj30a870, Pair30a870, unk00, unk04, first, second: GUESS(low) STANDIN; the class is not identified
// The grouping of the last two words into one member: GUESS(low); they are cleared together
#pragma once

#include <cstddef>
#include <cstdint>

// Two words that are cleared together.
struct Pair30a870
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

// A partial view of the class that is constructed.
class Obj30a870
{
public:
    Obj30a870();  // compared: 0x30a870

    std::uint32_t unk00;  // 00
    Pair30a870 unk04;     // 04
};
static_assert(offsetof(Obj30a870, unk04) == 0x04, "unk04 offset");
