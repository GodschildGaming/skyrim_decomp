// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106df40, Obj_106df40, itemsA0, countB0, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_106df40
{
    std::uint8_t unk00[0xA0];
    void* const* itemsA0;
    std::uint8_t unkA8[0x08];
    std::uint32_t countB0;
};
static_assert(offsetof(Obj_106df40, itemsA0) == 0xA0, "itemsA0 offset");
static_assert(offsetof(Obj_106df40, countB0) == 0xB0, "countB0 offset");

void* Function106df40(const Obj_106df40* a_obj, std::uint32_t a_index);  // compared: 0x106df40
