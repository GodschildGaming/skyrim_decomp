// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1306d0 (reconstruction/unmapped/support/Obj1306d0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1306d0 (reconstruction/unmapped/support/Obj1306d0.cpp)
// Obj130b50, Function130b50, a_last, unk00: GUESS(low) STANDIN; the owner class is not identified
// The element type behind unk00: GUESS(low); only its size of four bytes shows
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an iterator; only the pointer it starts with is known.
class Obj130b50
{
public:
    std::ptrdiff_t Function130b50(const Obj130b50& a_last) const;  // compared: 0x130b50

    std::uint32_t* unk00;  // 00
};
