// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15df580 SelectionPanel_15df580<ItemList_16030a0>::SelectFirst
// CI hash: 0x15df580 ?SelectFirst@?$SelectionPanel_15df580@VItemList_16030a0@@@@QEAAXAEBV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z
// 0x15f6ce0 SelectionPanel_15df580<ItemList_1602860>::SelectFirst
// CI hash: 0x15f6ce0 ?SelectFirst@?$SelectionPanel_15df580@VItemList_1602860@@@@QEAAXAEBV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z
// Adapted bodies: none.
#include "SelectionPanel_15df580.h"

// Selects the first item, if there is one, and refreshes the panel when the list took it.
template <class List>
void SelectionPanel_15df580<List>::SelectFirst(const std::vector<void*>& a_items)
{
    if (a_items.size() > 0) {
        if (list->Select(a_items[0])) {
            Refresh();
        }
    }
}

template void SelectionPanel_15df580<ItemList_16030a0>::SelectFirst(const std::vector<void*>& a_items);
template void SelectionPanel_15df580<ItemList_1602860>::SelectFirst(const std::vector<void*>& a_items);
