// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_d6adf0, ItemArray_d6adf0, Container_d6adf0, ResizeArray_d6adf0, CopyItem_d6adf0, Functiond6adf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_d6adf0 {
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(Item_d6adf0) == 0x38, "Item_d6adf0 size");

struct ItemArray_d6adf0 {
    Item_d6adf0* data00;
    std::size_t size08;
    std::size_t cap10;
};
static_assert(sizeof(ItemArray_d6adf0) == 0x18, "ItemArray_d6adf0 size");

struct Container_d6adf0 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    ItemArray_d6adf0 items20;
};
static_assert(offsetof(Container_d6adf0, items20) == 0x20, "Container_d6adf0::items20 offset");

void ResizeArray_d6adf0(ItemArray_d6adf0* arr, const void* heapHint, std::size_t newSize);
void CopyItem_d6adf0(Item_d6adf0* dst, const Item_d6adf0* src);

Container_d6adf0* Functiond6adf0(Container_d6adf0* dst, const Container_d6adf0* src);
