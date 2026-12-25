// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32f5c0, Stack32f5c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stack32f5c0
{
    std::uint32_t unk00;        // 0x00
    std::uint32_t items04[63];  // 0x04
    std::int32_t count100;      // 0x100
};
static_assert(offsetof(Stack32f5c0, items04) == 0x04, "items04 offset");
static_assert(offsetof(Stack32f5c0, count100) == 0x100, "count100 offset");

void Function32f5c0(Stack32f5c0* a_stack, std::uint32_t a_value);  // compared: 0x32f5c0
