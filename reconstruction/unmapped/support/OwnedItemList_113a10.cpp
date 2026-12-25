// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing, except the destructor named below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x113a10 DeleteItemList_113a10
// CI hash: 0x113a10 ?DeleteItemList_113a10@@YAPEAU?$OwnedItemList_113a10@UItem_113a10@@@@PEAU1@@Z
// 0x1281d0 DeleteItemList_1281d0
// CI hash: 0x1281d0 ?DeleteItemList_1281d0@@YAPEAU?$OwnedItemList_113a10@UItem_1281d0@@@@PEAU1@@Z
// Adapted bodies: OwnedItemList_113a10::~OwnedItemList_113a10 follows ItemList1273e0::~ItemList1273e0 from this repository (unmapped/support/ItemList1273e0.cpp, CC0-1.0)
#include "OwnedItemList_113a10.h"

// Deletes every owned item, then the list storage goes with the vector.
template <class Item>
OwnedItemList_113a10<Item>::~OwnedItemList_113a10()
{
    for (int i = 0; static_cast<std::size_t>(i) < items.size(); ++i) {
        delete items[i];
    }
}

// Deletes the list with its items and returns the address it had. No caller of it is known;
// guess: a deleting destructor that the compiler wrote for one fixed way of deleting.
OwnedItemList_113a10<Item_113a10>* DeleteItemList_113a10(OwnedItemList_113a10<Item_113a10>* a_list)
{
    a_list->~OwnedItemList_113a10();
    ::operator delete(a_list, sizeof(*a_list));
    return a_list;
}

// Deletes the list with its items and returns the address it had. No caller of it is known;
// guess: a deleting destructor that the compiler wrote for one fixed way of deleting.
OwnedItemList_113a10<Item_1281d0>* DeleteItemList_1281d0(OwnedItemList_113a10<Item_1281d0>* a_list)
{
    a_list->~OwnedItemList_113a10();
    ::operator delete(a_list, sizeof(*a_list));
    return a_list;
}
