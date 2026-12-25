// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncddaf0, Functioncea430, Owner_cddaf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_cddaf0 {
    std::uint8_t unk00[0x430];
    void* target430;
};
static_assert(offsetof(Owner_cddaf0, target430) == 0x430, "Owner_cddaf0::target430 offset");

bool Functioncea430(void* a_target, const void* a_data, std::uint32_t a_value);
bool Functioncddaf0(const Owner_cddaf0* a_owner, std::uint32_t a_value, const void* a_data);
