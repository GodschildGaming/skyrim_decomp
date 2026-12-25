// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function547700, Record547700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record547700
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint8_t field18;
};
static_assert(offsetof(Record547700, field08) == 0x08, "offset");
static_assert(offsetof(Record547700, field10) == 0x10, "offset");
static_assert(offsetof(Record547700, field14) == 0x14, "offset");
static_assert(offsetof(Record547700, field18) == 0x18, "offset");

Record547700* Function547700(Record547700* dst, const Record547700* src);  // compared: 0x547700
