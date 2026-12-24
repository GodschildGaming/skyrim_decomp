// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x387450 (unmapped/support/Obj387450); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Words269ae0, Function269ae0, unk00, unk04, unk08, unk0C, a_words, last: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: a block of four words that is stored in the other byte order.
struct Words269ae0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

std::uint32_t Function269ae0(Words269ae0* a_words);  // compared: 0x269ae0
