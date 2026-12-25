// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6ff110, Data_6ff110, Owner_6ff110, gLabel0_6ff110, gLabel1_6ff110, gLabel2_6ff110, gLabel3_6ff110, gLabel4_6ff110, gLabel5_6ff110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_6ff110 {
    std::uint8_t unk00[0x158];
    std::uint8_t flags158[6];
};
static_assert(offsetof(Data_6ff110, flags158) == 0x158, "Data_6ff110::flags158 offset");

struct Owner_6ff110 {
    std::uint8_t unk00[0x10];
    Data_6ff110* data10;
};
static_assert(offsetof(Owner_6ff110, data10) == 0x10, "Owner_6ff110::data10 offset");

extern const char gLabel0_6ff110[];
extern const char gLabel1_6ff110[];
extern const char gLabel2_6ff110[];
extern const char gLabel3_6ff110[];
extern const char gLabel4_6ff110[];
extern const char gLabel5_6ff110[];

const char* Function6ff110(const Owner_6ff110* a_owner);
