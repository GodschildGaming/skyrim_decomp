// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2aae00, Table_2aae00, Owner_2aae00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_2aae00 {
    std::uint8_t unk00[0x48b0];
    std::uint64_t cells[4][6];
};
static_assert(offsetof(Table_2aae00, cells) == 0x48b0, "Table_2aae00::cells offset");

struct Owner_2aae00 {
    std::uint8_t unk00[0x40];
    Table_2aae00* table40;
};
static_assert(offsetof(Owner_2aae00, table40) == 0x40, "Owner_2aae00::table40 offset");

void Function2aae00(Owner_2aae00* a_owner, std::uint8_t a_row, std::uint16_t a_col, std::uint64_t a_value);
