// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1015400 (unmapped/support/FreeFunction_1015400), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function203f90, Record203f90, a_target, a_source, unk00, unk04, unk08, unk0C, unk10, unk14, unk18: GUESS(low) STANDIN; the record is not identified
#pragma once

#include <cstdint>

// Seven four-byte values that are copied as one record.
struct Record203f90
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Record203f90) == 0x1C, "Record203f90 size");

void Function203f90(Record203f90* a_target, const Record203f90* a_source);  // compared: 0x203f90
