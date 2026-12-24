// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0x522510 (reconstruction/unmapped/support/FreeFunction_522510.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function11e7880, Record11e7880, value08, unk00, a_lhs, a_rhs: GUESS(low) STANDIN; the record type is not identified, no caller is known
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the compared value is known.
struct Record11e7880
{
    std::uint8_t unk00[0x8];  // 00
    float value08;  // 08
};
static_assert(offsetof(Record11e7880, value08) == 0x08, "Record11e7880::value08 offset");

std::int32_t Function11e7880(const Record11e7880* a_lhs, const Record11e7880* a_rhs);  // compared: 0x11e7880
