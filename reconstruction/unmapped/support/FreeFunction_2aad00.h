// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2aad00, Table_2aad00, Owner_2aad00, unknown, entries, table: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_2aad00 {
    unsigned char unknown[0x48B0];
    void* entries[4][6];
};

struct Owner_2aad00 {
    unsigned char unknown[0x40];
    Table_2aad00* table;
};

void* Function2aad00(const Owner_2aad00* owner, std::uint8_t row, std::uint16_t column);
