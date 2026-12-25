// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione33240, ArrayE33240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayE33240 {
    void* const* items00;
    std::uint64_t count08;
};
static_assert(offsetof(ArrayE33240, items00) == 0x0, "");
static_assert(offsetof(ArrayE33240, count08) == 0x8, "");

void* Functione33240(const ArrayE33240* a_array, std::uint32_t a_index);  // compared: 0xe33240
