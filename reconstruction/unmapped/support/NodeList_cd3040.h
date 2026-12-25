// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// NodeList_cd3040, NodeList_cd3040::Front, NodeList_cd3040::head, ListNodecd3040, ListNodecd3040::item, ItemHandlecd3040, ItemHandlecd3040::item, a_item: GUESS(low)
#pragma once

// What the function returns: one pointer in a small class of its own.
struct ItemHandlecd3040
{
    ItemHandlecd3040(void* a_item) :
        item(a_item)
    {
    }

    void* item;  // 00
};
static_assert(sizeof(ItemHandlecd3040) == 0x8, "ItemHandlecd3040 size");

// guess: a node whose first member is the item; what follows is not read here.
struct ListNodecd3040
{
    void* item;  // 00
};

// guess: an object that starts with a pointer to its first node.
class NodeList_cd3040
{
public:
    ItemHandlecd3040 Front() const;  // compared: 0xcd3040

    const ListNodecd3040* head;  // 00
};
