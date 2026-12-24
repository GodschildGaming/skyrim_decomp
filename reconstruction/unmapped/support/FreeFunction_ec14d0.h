// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec14d0, Text_ec14d0, prefix, data, length: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Text_ec14d0 {
    char prefix[0x108];
    const char* data;
    std::uint16_t length;
};

unsigned Functionec14d0(const Text_ec14d0* text, char needle);
