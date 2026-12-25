// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d2190, Owner1d2190, unk00, bits08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1d2190 {
    std::uint8_t unk00[0x08];
    std::uint32_t bits08;
};
static_assert(offsetof(Owner1d2190, bits08) == 0x08, "Owner1d2190::bits08 offset");

void Function1d2190(Owner1d2190* a_self, std::uint32_t a_bit, bool a_set);  // compared: 0x1d2190
