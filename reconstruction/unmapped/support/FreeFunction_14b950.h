// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b950, Owner_14b950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_14b950 {
    std::uint8_t unk00[0x18c];
    std::int32_t value18c;
};
static_assert(offsetof(Owner_14b950, value18c) == 0x18c, "Owner_14b950::value18c offset");

void Function14b950(Owner_14b950* a_owner);
