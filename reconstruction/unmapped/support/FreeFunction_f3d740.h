// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf3d740, ItemF3d740, ListF3d740, Destroy10, unk00, data10, unk18, size1A, count1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ItemF3d740
{
public:
    virtual void V00();
    virtual void V08();
    virtual void Destroy10(std::uint32_t a_flag);  // vtable +0x10
};

struct ListF3d740
{
    std::uint8_t unk00[0x10];  // 00
    ItemF3d740** data10;       // 10
    std::uint16_t unk18;       // 18
    std::uint16_t size1A;      // 1A
    std::uint16_t count1C;     // 1C
};
static_assert(offsetof(ListF3d740, data10) == 0x10, "data10 offset");
static_assert(offsetof(ListF3d740, size1A) == 0x1A, "size1A offset");
static_assert(offsetof(ListF3d740, count1C) == 0x1C, "count1C offset");

void Functionf3d740(ListF3d740* a_self, ItemF3d740* a_item);  // compared: 0xf3d740
