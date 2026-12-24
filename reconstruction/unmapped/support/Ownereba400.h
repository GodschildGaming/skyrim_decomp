// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0x1050bb0 (unmapped/support/Owner1050bb0_1050bb0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Ownereba400, unk00, unk08, unk10: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Ownereba400
{
public:
    Ownereba400();  // compared: 0xeba400

    std::uint64_t unk00;  // 00, left unset by the constructor
    std::uint32_t unk08;  // 08
    void*         unk10;  // 10
};
static_assert(offsetof(Ownereba400, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Ownereba400, unk10) == 0x10, "unk10 offset");
