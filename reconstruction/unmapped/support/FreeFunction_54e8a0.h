// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54e8a0, Record_54e8a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_54e8a0
{
    std::uint32_t id00;
    std::uint32_t unk04;
    void* first08;
    void* second10;
};
static_assert(offsetof(Record_54e8a0, first08) == 0x08, "Record_54e8a0::first08 offset");
static_assert(offsetof(Record_54e8a0, second10) == 0x10, "Record_54e8a0::second10 offset");

Record_54e8a0* Function54e8a0(Record_54e8a0* a_out, const std::uint32_t* a_id, void* a_first, void* a_second);  // compared: 0x54e8a0
