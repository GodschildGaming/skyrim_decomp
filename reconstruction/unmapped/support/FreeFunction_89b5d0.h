// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89b5d0, Bounds_89b5d0, Data_89b5d0, FlagTarget_89b5d0, Meta_89b5d0, Owner_89b5d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bounds_89b5d0 {
    std::uint32_t min_x;
    std::uint32_t min_y;
    std::uint32_t min_z;
    std::uint32_t max_x;
    std::uint32_t max_y;
    std::uint32_t max_z;
};
static_assert(sizeof(Bounds_89b5d0) == 0x18, "Bounds_89b5d0 size");

struct Data_89b5d0 {
    std::uint8_t unk00[0x10];
    std::uint32_t min_x10;
    std::uint32_t min_y14;
    std::uint32_t min_z18;
    std::uint8_t unk1c[0x3c];
    std::uint32_t max_x58;
    std::uint32_t max_y5c;
    std::uint32_t max_z60;
};
static_assert(offsetof(Data_89b5d0, min_x10) == 0x10, "Data_89b5d0::min_x10 offset");
static_assert(offsetof(Data_89b5d0, max_x58) == 0x58, "Data_89b5d0::max_x58 offset");

struct FlagTarget_89b5d0 {
    std::uint8_t unk00[0xa9];
    std::uint8_t dirty_a9;
};
static_assert(offsetof(FlagTarget_89b5d0, dirty_a9) == 0xa9, "FlagTarget_89b5d0::dirty_a9 offset");

struct Meta_89b5d0 {
    std::uint8_t unk00[0x10];
    FlagTarget_89b5d0* target10;
};
static_assert(offsetof(Meta_89b5d0, target10) == 0x10, "Meta_89b5d0::target10 offset");

struct Owner_89b5d0 {
    std::uint8_t unk00[0x160];
    Meta_89b5d0* meta160;
    Data_89b5d0* data168;
};
static_assert(offsetof(Owner_89b5d0, meta160) == 0x160, "Owner_89b5d0::meta160 offset");
static_assert(offsetof(Owner_89b5d0, data168) == 0x168, "Owner_89b5d0::data168 offset");

void Function89b5d0(Bounds_89b5d0* a_out, const Owner_89b5d0* a_owner);
