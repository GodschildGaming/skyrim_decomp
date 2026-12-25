// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13de150, Buffer_13de150, begin_13de150, end_13de150, limit_13de150, count_13de150, data_13de150, Reserve_13de150, Insert_13de150, TooLong_13de150: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_13de150 {
    std::uint8_t* begin_13de150;
    std::uint8_t* end_13de150;
    std::uint8_t* limit_13de150;
    std::uint64_t count_13de150;
    std::uint8_t data_13de150[];
};

void Reserve_13de150(Buffer_13de150*, std::uint64_t);
void Insert_13de150(Buffer_13de150*, std::uint8_t*, const std::uint8_t*);
[[noreturn]] void TooLong_13de150();

void Function13de150(Buffer_13de150* buffer, std::uint64_t size);  // compared: 0x13de150
