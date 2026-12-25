// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione07050, OwnerE07050, unk00, flag60, unk61, val68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerE07050 {
    std::uint8_t unk00[0x60];
    std::uint8_t flag60;
    std::uint8_t unk61[0x07];
    std::uint32_t val68;
};
static_assert(offsetof(OwnerE07050, flag60) == 0x60, "OwnerE07050::flag60 offset");
static_assert(offsetof(OwnerE07050, val68) == 0x68, "OwnerE07050::val68 offset");

bool Functione07050(const OwnerE07050* a_self, std::uint32_t a_val);  // compared: 0xe07050
