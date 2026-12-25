// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf6c60, Functioncf6c80, Counter_cf6c60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counter_cf6c60 {
    std::uint8_t unk00[0x10];
    std::uint32_t value10;
};
static_assert(offsetof(Counter_cf6c60, value10) == 0x10, "Counter_cf6c60::value10 offset");

void Functioncf6c80(Counter_cf6c60* a_counter);
void Functioncf6c60(Counter_cf6c60* a_counter);
