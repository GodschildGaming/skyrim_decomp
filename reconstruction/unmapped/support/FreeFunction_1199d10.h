// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1199d10, Owner1199d10, unk00, val288: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1199d10 {
    std::uint8_t unk00[0x288];
    std::int32_t val288;
};
static_assert(offsetof(Owner1199d10, val288) == 0x288, "Owner1199d10::val288 offset");

void Function1199d10(Owner1199d10* a_self, std::int32_t a_value);  // compared: 0x1199d10
