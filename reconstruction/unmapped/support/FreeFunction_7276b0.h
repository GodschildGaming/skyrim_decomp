// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7276b0, Child7276b0, Parent7276b0, code, child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child7276b0 {
    std::uint8_t unk00[0x308];
    std::uint16_t code;
};
static_assert(offsetof(Child7276b0, code) == 0x308, "offset");

struct Parent7276b0 {
    std::uint8_t unk00[0x08];
    const Child7276b0* child;
};
static_assert(offsetof(Parent7276b0, child) == 0x08, "offset");

std::uint16_t Function7276b0(const Parent7276b0* parent);  // compared: 0x7276b0
