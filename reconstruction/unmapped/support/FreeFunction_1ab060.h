// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ab060, Owner1ab060, Helper1aa880, unk00, valB0, valB4, unkB8, ptr148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1ab060 {
    std::uint8_t unk00[0xB0];
    std::uint32_t valB0;
    std::uint32_t valB4;
    std::uint8_t unkB8[0x90];
    void* ptr148;
};
static_assert(offsetof(Owner1ab060, valB0) == 0xB0, "Owner1ab060::valB0 offset");
static_assert(offsetof(Owner1ab060, valB4) == 0xB4, "Owner1ab060::valB4 offset");
static_assert(offsetof(Owner1ab060, ptr148) == 0x148, "Owner1ab060::ptr148 offset");

void Helper1aa880(Owner1ab060* a_self, void* a_ptr, std::uint32_t a_first, std::uint32_t a_second);

void Function1ab060(Owner1ab060* a_self);  // compared: 0x1ab060
