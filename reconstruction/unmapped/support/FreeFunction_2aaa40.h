// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2aaa40, Table_2aaa40, Owner_2aaa40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_2aaa40 {
    std::uint8_t unk00[0x4890];
    void* entries4890[4];
};
static_assert(offsetof(Table_2aaa40, entries4890) == 0x4890, "Table_2aaa40::entries4890 offset");

struct Owner_2aaa40 {
    std::uint8_t unk00[0x40];
    Table_2aaa40* table40;
};
static_assert(offsetof(Owner_2aaa40, table40) == 0x40, "Owner_2aaa40::table40 offset");

void* Function2aaa40(const Owner_2aaa40* a_owner, std::uint8_t a_index);
