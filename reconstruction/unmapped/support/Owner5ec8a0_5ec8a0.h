// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the lookup follows the merged ProcessLists_7828c0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Owner5ec8a0, Owner5ec8a0::Function5ec8a0, Item5ec8a0, ListNode5ec8a0, ListNode5ec8a0::Empty, unk00, item, next, first, a_index, current, node: GUESS(low) STANDIN; the owner is unknown, its second member has the shape of the engine's simple list
#pragma once

#include <cstddef>
#include <cstdint>

struct Item5ec8a0;

// A node of a singly linked list whose first node is stored in place.
struct ListNode5ec8a0
{
    // True for a node that holds nothing and ends the list.
    bool Empty() const
    {
        return !next && !item;
    }

    Item5ec8a0* item;      // 00
    ListNode5ec8a0* next;  // 08
};

class Owner5ec8a0
{
public:
    Item5ec8a0* Function5ec8a0(std::uint16_t a_index) const;  // compared: 0x5ec8a0

    std::uint64_t unk00;   // 00
    ListNode5ec8a0 first;  // 08
};
static_assert(offsetof(Owner5ec8a0, first) == 0x08, "first offset");
