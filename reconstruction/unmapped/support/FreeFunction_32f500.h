// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32f500, Record32f500, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record32f500 {
    std::uint8_t unk00[0x200];
    std::int32_t value;
};
static_assert(offsetof(Record32f500, value) == 0x200, "offset");

Record32f500* Function32f500(Record32f500* record);  // compared: 0x32f500
