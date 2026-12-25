// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// NodeList_995f10, NodeList_995f10::Front, NodeList_995f10::head, ListNode995f10, ListNode995f10::item, ItemHandle995f10, ItemHandle995f10::item, a_item: GUESS(low)
#pragma once

// What the function returns: one pointer in a small class of its own.
struct ItemHandle995f10
{
    ItemHandle995f10(void* a_item) :
        item(a_item)
    {
    }

    void* item;  // 00
};
static_assert(sizeof(ItemHandle995f10) == 0x8, "ItemHandle995f10 size");

// guess: a node whose first member is the item; what follows is not read here.
struct ListNode995f10
{
    void* item;  // 00
};

// guess: an object that starts with a pointer to its first node.
class NodeList_995f10
{
public:
    ItemHandle995f10 Front() const;  // compared: 0x995f10

    const ListNode995f10* head;  // 00
};
