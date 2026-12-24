// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0x522510 (reconstruction/unmapped/support/FreeFunction_522510.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function522540, Record522540, value04, unk00, a_lhs, a_rhs: GUESS(low) STANDIN; the record type is not identified, no caller is known
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the compared value is known.
struct Record522540
{
    std::uint8_t unk00[0x4];  // 00
    float value04;  // 04
};
static_assert(offsetof(Record522540, value04) == 0x04, "Record522540::value04 offset");

std::int32_t Function522540(const Record522540* a_lhs, const Record522540* a_rhs);  // compared: 0x522540
