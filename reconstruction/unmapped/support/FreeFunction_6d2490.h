// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d2490, OptionalPtr_6d2490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OptionalPtr_6d2490 {
    void* ptr00;
    std::uint8_t unk08[0x08];
    std::uint32_t valid10;
};
static_assert(offsetof(OptionalPtr_6d2490, valid10) == 0x10, "OptionalPtr_6d2490::valid10 offset");

void** Function6d2490(const OptionalPtr_6d2490* a_opt, void** a_out);
