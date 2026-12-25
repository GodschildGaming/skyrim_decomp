// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; the destructor repeats the one of the merged unit unmapped/support/ItemList1273e0.cpp
// SPDX-License-Identifier: CC0-1.0
// OwnedItemList_113a10, Item_113a10, Item_1281d0, Item, items, unk00, DeleteItemList_113a10, DeleteItemList_1281d0, a_list: GUESS(low) STANDIN; the two item types stand for the two unknown element types
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Item_113a10
{
    std::uint8_t unk00;  // 00
};

struct Item_1281d0
{
    std::uint8_t unk00;  // 00
};

// A list that owns the items it points to.
template <class Item>
struct OwnedItemList_113a10
{
    ~OwnedItemList_113a10();

    std::vector<Item*> items;  // 00
};
static_assert(sizeof(OwnedItemList_113a10<Item_113a10>) == 0x18, "OwnedItemList_113a10 size");

// Each one deletes the list and returns the address it had.
OwnedItemList_113a10<Item_113a10>* DeleteItemList_113a10(OwnedItemList_113a10<Item_113a10>* a_list);
OwnedItemList_113a10<Item_1281d0>* DeleteItemList_1281d0(OwnedItemList_113a10<Item_1281d0>* a_list);
