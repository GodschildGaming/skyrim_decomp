// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2699b0, Record_2699b0, SwapU32_2699b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_2699b0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t field0C;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint32_t field1C;
    std::uint32_t field20;
    std::uint32_t field24;
};
static_assert(offsetof(Record_2699b0, field00) == 0x00, "Record_2699b0::field00 offset");
static_assert(offsetof(Record_2699b0, field04) == 0x04, "Record_2699b0::field04 offset");
static_assert(offsetof(Record_2699b0, field08) == 0x08, "Record_2699b0::field08 offset");
static_assert(offsetof(Record_2699b0, field0C) == 0x0C, "Record_2699b0::field0C offset");
static_assert(offsetof(Record_2699b0, field10) == 0x10, "Record_2699b0::field10 offset");
static_assert(offsetof(Record_2699b0, field14) == 0x14, "Record_2699b0::field14 offset");
static_assert(offsetof(Record_2699b0, field18) == 0x18, "Record_2699b0::field18 offset");
static_assert(offsetof(Record_2699b0, field1C) == 0x1C, "Record_2699b0::field1C offset");
static_assert(offsetof(Record_2699b0, field20) == 0x20, "Record_2699b0::field20 offset");
static_assert(offsetof(Record_2699b0, field24) == 0x24, "Record_2699b0::field24 offset");

void Function2699b0(Record_2699b0* a_record);  // compared: 0x2699b0
