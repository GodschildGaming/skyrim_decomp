// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c3f90, OptionalPtr_6c3f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OptionalPtr_6c3f90 {
    void* ptr00;
    std::uint8_t unk08[0x08];
    std::uint32_t valid10;
};
static_assert(offsetof(OptionalPtr_6c3f90, valid10) == 0x10, "OptionalPtr_6c3f90::valid10 offset");

void** Function6c3f90(const OptionalPtr_6c3f90* a_opt, void** a_out);
