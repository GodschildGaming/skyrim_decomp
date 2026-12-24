// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function532f50, Entry532f50, key, unknown00, unknown08, Table532f50, entries, count, Owner532f50, table: GUESS(low)
#pragma once

#include <cstdint>

struct Entry532f50 {
    std::uint32_t unknown00;
    std::uint32_t key;
    unsigned char unknown08[16];
};

struct Table532f50 {
    Entry532f50* entries;
    unsigned char unknown08[8];
    std::uint32_t count;
};

struct Owner532f50 {
    unsigned char unknown00[8];
    Table532f50* table;
};

Entry532f50* Function532f50(Owner532f50* owner, std::uint32_t key);
