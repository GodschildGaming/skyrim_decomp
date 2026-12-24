// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x6e2b50 (reconstruction/unmapped/support/Obj6e2b50.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x6e2b50 (reconstruction/unmapped/support/Obj6e2b50.cpp)
// Obj78edf0, Function78edf0, unk00, unk08: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj78edf0
{
public:
    void Function78edf0();  // compared: 0x78edf0

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Obj78edf0, unk08) == 0x08, "unk08 offset");
