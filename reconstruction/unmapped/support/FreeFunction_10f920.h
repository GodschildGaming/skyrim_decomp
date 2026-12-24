// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10f920, Text_10f920, data, size, Table_10f920, unknown, entries, g_default_10f920, Set_10f920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Text_10f920 {
    char* data;
    unsigned size;
};

struct Table_10f920 {
    std::uint64_t unknown;
    Text_10f920* entries;
};

extern const char g_default_10f920[];
extern bool Set_10f920(Text_10f920*, const char*, unsigned);

void Function10f920(Table_10f920* table, unsigned index, unsigned, const char* const* source);  // compared: 0x10f920
