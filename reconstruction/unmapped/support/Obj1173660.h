// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1291d20 (unmapped/support/Obj1291d20), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1173660, unk00, unk08, unk10: GUESS(low) STANDIN; the owner class and the fields are not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1173660
{
public:
    Obj1173660();

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Obj1173660, unk08) == 0x08, "Obj1173660::unk08 offset");
static_assert(offsetof(Obj1173660, unk10) == 0x10, "Obj1173660::unk10 offset");
