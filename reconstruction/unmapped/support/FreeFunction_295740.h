// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function295740, Owner_295740: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_295740 {
    std::uint8_t unk00[0x38];
    std::uint32_t value38;
};
static_assert(offsetof(Owner_295740, value38) == 0x38, "Owner_295740::value38 offset");

void Function295740(Owner_295740* a_owner, std::uint32_t a_value);
