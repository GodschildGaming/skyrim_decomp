// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf055b0, Owner_f055b0, Sub_f055b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_f055b0
{
    std::uint8_t unk00[0x30];
    union
    {
        std::uint8_t flagByte30;
        std::uint16_t flags30;
    };
};
static_assert(offsetof(Sub_f055b0, flags30) == 0x30, "Sub_f055b0::flags30 offset");

struct Owner_f055b0
{
    std::uint8_t unk00[0x120];
    Sub_f055b0* sub120;
};
static_assert(offsetof(Owner_f055b0, sub120) == 0x120, "Owner_f055b0::sub120 offset");

bool Functionf055b0(const Owner_f055b0* a_owner);  // compared: 0xf055b0
