// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ec720, Record_3ec720: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_3ec720 {
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint64_t field08;
    std::uint64_t unk10;
    std::uint64_t field18;
};
static_assert(offsetof(Record_3ec720, field04) == 0x04, "Record_3ec720::field04 offset");
static_assert(offsetof(Record_3ec720, field08) == 0x08, "Record_3ec720::field08 offset");
static_assert(offsetof(Record_3ec720, field18) == 0x18, "Record_3ec720::field18 offset");

void Function3ec720(Record_3ec720* a_record);
