// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond770e0, Objd770e0, a_obj, a_value, a_total: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd770e0
{
    std::uint8_t unk00[0x48];  // 00
    std::uint32_t minStep48;   // 48
    std::uint8_t unk4C[0x04];  // 4C
    std::uint64_t base50;      // 50
};
static_assert(offsetof(Objd770e0, minStep48) == 0x48, "minStep48 offset");
static_assert(offsetof(Objd770e0, base50) == 0x50, "base50 offset");

std::uint64_t Functiond770e0(const Objd770e0* a_obj, std::uint64_t a_value, std::uint64_t a_total);  // compared: 0xd770e0
