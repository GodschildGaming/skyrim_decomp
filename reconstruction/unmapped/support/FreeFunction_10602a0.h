// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10602a0, Record_10602a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_10602a0 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint32_t field28;
    std::uint32_t field2c;
    std::uint8_t flag30;
};
static_assert(offsetof(Record_10602a0, field28) == 0x28, "Record_10602a0::field28 offset");
static_assert(offsetof(Record_10602a0, field2c) == 0x2c, "Record_10602a0::field2c offset");
static_assert(offsetof(Record_10602a0, flag30) == 0x30, "Record_10602a0::flag30 offset");

Record_10602a0* Function10602a0(Record_10602a0* a_record);
