// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x116f410 (unmapped/support/Obj116f410); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj660010, Obj660010::Function660010, unk00, unk08, unk0C, unk10: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj660010
{
public:
    Obj660010& Function660010();  // compared: 0x660010

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(Obj660010, unk08) == 0x08, "Obj660010::unk08 offset");
static_assert(offsetof(Obj660010, unk10) == 0x10, "Obj660010::unk10 offset");
