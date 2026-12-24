// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1611340, Record1611340, buffer, length, capacity, values: GUESS(low)
#pragma once

#include <cstdint>

struct Record1611340 {
    char buffer[16];
    std::uint64_t length;
    std::uint64_t capacity;
    float values[4];
};

Record1611340* Function1611340(Record1611340* record);  // compared: 0x1611340
