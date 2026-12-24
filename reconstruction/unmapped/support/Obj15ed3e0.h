// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x10147d0 (unmapped/wrappers/FreeFunction_10147d0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15ed3e0, Obj15ed3e0::Function15ed3e0, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj15ed3e0
{
public:
    Obj15ed3e0& Function15ed3e0();  // compared: 0x15ed3e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Obj15ed3e0, unk10) == 0x10, "Obj15ed3e0::unk10 offset");
static_assert(offsetof(Obj15ed3e0, unk18) == 0x18, "Obj15ed3e0::unk18 offset");
