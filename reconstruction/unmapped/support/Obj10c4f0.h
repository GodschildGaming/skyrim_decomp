// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x227ed0 (unmapped/support/Obj227ed0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c4f0, unk00, unk08, unk10: GUESS(low) STANDIN; the owner class and the fields are not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Obj10c4f0
{
public:
    Obj10c4f0();

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Obj10c4f0, unk08) == 0x08, "Obj10c4f0::unk08 offset");
static_assert(offsetof(Obj10c4f0, unk10) == 0x10, "Obj10c4f0::unk10 offset");
