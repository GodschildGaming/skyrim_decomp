// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a1190, Record2a1190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record2a1190
{
    void* ptr00;
    std::uint64_t field08;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint8_t flag1C;
    std::uint8_t flag1D;
};
static_assert(offsetof(Record2a1190, field08) == 0x08, "offset");
static_assert(offsetof(Record2a1190, field10) == 0x10, "offset");
static_assert(offsetof(Record2a1190, field14) == 0x14, "offset");
static_assert(offsetof(Record2a1190, field18) == 0x18, "offset");
static_assert(offsetof(Record2a1190, flag1C) == 0x1C, "offset");
static_assert(offsetof(Record2a1190, flag1D) == 0x1D, "offset");

Record2a1190* Function2a1190(Record2a1190* rec, std::uint32_t value10, std::uint32_t value14, void* ptr, bool flag1D);  // compared: 0x2a1190
