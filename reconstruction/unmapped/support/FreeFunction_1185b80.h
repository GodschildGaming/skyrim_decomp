// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1185b80, Range1185b80, Table1185b80, prefix, width, reserved, entries, count, start, data: GUESS(low)
#pragma once

#include <cstdint>

struct Range1185b80 {
    std::uint64_t start;
    std::uint64_t data[2];
};

struct Table1185b80 {
    char prefix[0x20];
    std::uint64_t width;
    char reserved[0x10];
    Range1185b80 entries[32];
    std::uint64_t count;
};

std::uint64_t Function1185b80(const Table1185b80* table, std::uint64_t key);
