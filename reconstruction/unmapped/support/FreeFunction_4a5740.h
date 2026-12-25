// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a5740, Item4a5740, b0, b1, b2, b3, b4, unk05, id08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item4a5740
{
    std::uint8_t b0;           // 00
    std::uint8_t b1;           // 01
    std::uint8_t b2;           // 02
    std::uint8_t b3;           // 03
    std::uint8_t b4;           // 04
    std::uint8_t unk05[0x03];  // 05
    std::uint32_t id08;        // 08
};
static_assert(offsetof(Item4a5740, id08) == 0x08, "id08 offset");

bool Function4a5740(const Item4a5740* a_lhs, const Item4a5740* a_rhs);  // compared: 0x4a5740
