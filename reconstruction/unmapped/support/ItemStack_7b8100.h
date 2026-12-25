// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x5ef120.
// SPDX-License-Identifier: CC0-1.0
// ItemStack_7b8100, ItemStack_7b8100::Push, StackOwner7b8100, StackOwner7b8100::PushItem, ItemNode7b8100, ItemList7b8100, ItemList7b8100::Add, head, item, next, unk00, items, current, earlier, a_item, node: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct ItemNode7b8100
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit ItemNode7b8100(void* a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    void*           item;  // 00
    ItemNode7b8100* next;  // 08
};
static_assert(sizeof(ItemNode7b8100) == 0x10, "ItemNode7b8100 size");

struct ItemList7b8100
{
    // Puts the item in front of the others.
    void Add(void* const& a_item)
    {
        ItemNode7b8100* const node = new ItemNode7b8100(a_item);
        node->next = head;
        head = node;
    }

    ItemNode7b8100* head;  // 00
};

// The current item, and the ones it replaced.
struct ItemStack_7b8100
{
    // Makes the item the current one and keeps the one before it.
    void Push(void* a_item)
    {
        if (!a_item) {
            return;
        }

        if (current) {
            earlier.Add(current);
            current = a_item;
        } else {
            current = a_item;
        }
    }

    void*          current;  // 00
    ItemList7b8100 earlier;  // 08
};
static_assert(sizeof(ItemStack_7b8100) == 0x10, "ItemStack_7b8100 size");

class StackOwner7b8100
{
public:
    void PushItem(void* a_item);  // compared: 0x7b8100

    std::uint8_t     unk00[0xE0];  // 00
    ItemStack_7b8100 items;        // E0
};
static_assert(offsetof(StackOwner7b8100, items) == 0xE0, "items offset");
