// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a72b0, Record4a72b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record4a72b0
{
    std::uint16_t field00;
    std::uint8_t unk02[0x06];
    std::uint64_t field08;
    std::uint64_t field10;
};
static_assert(offsetof(Record4a72b0, field08) == 0x08, "offset");
static_assert(offsetof(Record4a72b0, field10) == 0x10, "offset");

void Function4a72b0(Record4a72b0* rec);  // compared: 0x4a72b0
