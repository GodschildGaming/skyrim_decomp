// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function439600, Owner_439600, Data_439600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_439600
{
    std::uint8_t unk00[0x20];
    std::uint32_t tail20;
};
static_assert(offsetof(Data_439600, tail20) == 0x20, "Data_439600::tail20 offset");
static_assert(sizeof(Data_439600) == 0x24, "Data_439600 size");

struct Owner_439600
{
    std::uint8_t unk00[0x48];
    Data_439600 data48;
    std::uint8_t unk6C[0xBC];
    Data_439600 data128;
    std::uint8_t unk14C[0x14];
    std::uint16_t flags160;
};
static_assert(offsetof(Owner_439600, data48) == 0x48, "Owner_439600::data48 offset");
static_assert(offsetof(Owner_439600, data128) == 0x128, "Owner_439600::data128 offset");
static_assert(offsetof(Owner_439600, flags160) == 0x160, "Owner_439600::flags160 offset");

void Function439600(Owner_439600* a_owner, const Data_439600* a_data);  // compared: 0x439600
