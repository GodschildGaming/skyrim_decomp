// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// NodeList_cd3020, NodeList_cd3020::Front, NodeList_cd3020::head, ListNodecd3020, ListNodecd3020::item, ItemHandlecd3020, ItemHandlecd3020::item, a_item: GUESS(low)
#pragma once

// What the function returns: one pointer in a small class of its own.
struct ItemHandlecd3020
{
    ItemHandlecd3020(void* a_item) :
        item(a_item)
    {
    }

    void* item;  // 00
};
static_assert(sizeof(ItemHandlecd3020) == 0x8, "ItemHandlecd3020 size");

// guess: a node whose first member is the item; what follows is not read here.
struct ListNodecd3020
{
    void* item;  // 00
};

// guess: an object that starts with a pointer to its first node.
class NodeList_cd3020
{
public:
    ItemHandlecd3020 Front() const;  // compared: 0xcd3020

    const ListNodecd3020* head;  // 00
};
