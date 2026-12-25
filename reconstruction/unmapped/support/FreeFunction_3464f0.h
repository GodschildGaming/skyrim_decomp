// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3464f0, Item_3464f0, ListNode_3464f0, Owner_3464f0, g_tlsOwner_3464f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_3464f0
{
    std::uint8_t unk00[0x10];
    void* owner10;
    std::uint32_t flag18;
};
static_assert(offsetof(Item_3464f0, owner10) == 0x10, "Item_3464f0::owner10 offset");
static_assert(offsetof(Item_3464f0, flag18) == 0x18, "Item_3464f0::flag18 offset");

struct ListNode_3464f0
{
    Item_3464f0* item00;
    ListNode_3464f0* next08;
};
static_assert(offsetof(ListNode_3464f0, item00) == 0x00, "ListNode_3464f0::item00 offset");
static_assert(offsetof(ListNode_3464f0, next08) == 0x08, "ListNode_3464f0::next08 offset");

struct Owner_3464f0
{
    std::uint8_t unk00[0x60];
    ListNode_3464f0 list60;
};
static_assert(offsetof(Owner_3464f0, list60) == 0x60, "Owner_3464f0::list60 offset");

extern __declspec(thread) Owner_3464f0* g_tlsOwner_3464f0;

void Function3464f0(Owner_3464f0* a_owner);  // compared: 0x3464f0
