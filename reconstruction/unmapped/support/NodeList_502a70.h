// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeList_502a70, NodeList_502a70::Front, NodeList_502a70::head, ListNode502a70, ListNode502a70::item, ItemHandle502a70, ItemHandle502a70::item, a_item: GUESS(low)
#pragma once

#include <cstdint>

// What the function returns: one pointer in a small class of its own.
struct ItemHandle502a70
{
    ItemHandle502a70(void* a_item) :
        item(a_item)
    {
    }

    void* item;  // 00
};
static_assert(sizeof(ItemHandle502a70) == 0x8, "ItemHandle502a70 size");

// guess: a node whose first member is the item; what follows is not read here.
struct ListNode502a70
{
    void* item;  // 00
};

// guess: an object that starts with a pointer to its first node.
class NodeList_502a70
{
public:
    ItemHandle502a70 Front() const;  // compared: 0x502a70

    const ListNode502a70* head;  // 00
};
