// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SelectionPanel_15df580, SelectFirst, Refresh, unk00, list, a_items: GUESS(low); a panel that passes the first of some items to its list
// ItemList_16030a0, ItemList_1602860, Select, a_item: GUESS(low) STANDIN; the lists of two panels
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// No data members: partial view of ItemList_16030a0.
class ItemList_16030a0
{
public:
    bool Select(void* a_item);  // callee at 0x16030a0
};

// No data members: partial view of ItemList_1602860.
class ItemList_1602860
{
public:
    bool Select(void* a_item);  // callee at 0x1602860
};

// A partial view of the panels: only the list is declared.
template <class List>
class SelectionPanel_15df580
{
public:
    void SelectFirst(const std::vector<void*>& a_items);
    void Refresh();  // callees at 0x15e00f0 and 0x15f7c00

    std::uint64_t unk00[13];  // 00
    List*         list;       // 68
};
static_assert(offsetof(SelectionPanel_15df580<ItemList_16030a0>, list) == 0x68, "list offset");
