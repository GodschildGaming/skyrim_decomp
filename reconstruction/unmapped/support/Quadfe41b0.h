// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xcb1e70 (unmapped/support/Objcb1e70); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Quadfe41b0, operator=, unk00, unk04, unk08, unk0C, a_rhs: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstdint>

// Four words that are copied one by one.
class Quadfe41b0
{
public:
    Quadfe41b0& operator=(const Quadfe41b0& a_rhs);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Quadfe41b0) == 0x10, "Quadfe41b0 size");
