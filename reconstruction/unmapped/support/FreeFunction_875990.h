// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function875990, Stack875990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stack875990 {
    std::uint8_t* buffer00;
    std::uint8_t unk08[0x4];
    std::uint32_t top0C;
};
static_assert(offsetof(Stack875990, buffer00) == 0x0, "");
static_assert(offsetof(Stack875990, top0C) == 0xC, "");

void Function875990(Stack875990* a_stack, std::uint64_t* a_out);  // compared: 0x875990
