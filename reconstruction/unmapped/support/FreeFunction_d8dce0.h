// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8dce0, RecordD8dce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RecordD8dce0
{
    std::uint32_t field00;  // 0x00
    std::uint32_t field04;  // 0x04
    std::uint32_t field08;  // 0x08
    std::uint8_t field0C;   // 0x0C
};
static_assert(offsetof(RecordD8dce0, field04) == 0x04, "field04 offset");
static_assert(offsetof(RecordD8dce0, field08) == 0x08, "field08 offset");
static_assert(offsetof(RecordD8dce0, field0C) == 0x0C, "field0C offset");

RecordD8dce0* Functiond8dce0(RecordD8dce0* a_dst, const RecordD8dce0* a_src);  // compared: 0xd8dce0
