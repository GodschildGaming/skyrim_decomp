// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14979a0, Entry14979a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry14979a0 {
    std::uint16_t kind00;
    std::uint8_t unk02[0x6];
    std::uint32_t value08;
};
static_assert(offsetof(Entry14979a0, kind00) == 0x0, "");
static_assert(offsetof(Entry14979a0, value08) == 0x8, "");

std::uint32_t Function14979a0(const Entry14979a0* a_entry);  // compared: 0x14979a0
