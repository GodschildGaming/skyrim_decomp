// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32f550, Stack32f550, Item32f550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item32f550
{
    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(Item32f550) == 0x10, "Item32f550 size");

struct Stack32f550
{
    Item32f550 items00[32];  // 0x000
    std::int32_t top200;     // 0x200
};
static_assert(offsetof(Stack32f550, top200) == 0x200, "top200 offset");

Item32f550* Function32f550(Stack32f550* a_stack, Item32f550* a_out);  // compared: 0x32f550
