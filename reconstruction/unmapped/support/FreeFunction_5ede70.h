// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ede70, Owner_5ede70, Info_5ede70, ListNode_5ede70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ListNode_5ede70
{
    void* data;
    ListNode_5ede70* next;
};
static_assert(offsetof(ListNode_5ede70, data) == 0x00, "ListNode_5ede70::data offset");
static_assert(offsetof(ListNode_5ede70, next) == 0x08, "ListNode_5ede70::next offset");

struct Info_5ede70
{
    std::uint8_t unk00[0x3C];
    std::uint8_t flags3C;
};
static_assert(offsetof(Info_5ede70, flags3C) == 0x3C, "Info_5ede70::flags3C offset");

struct Owner_5ede70
{
    std::uint8_t unk00[0x18];
    ListNode_5ede70 head18;
    std::uint8_t unk28[0x08];
    Info_5ede70* info30;
};
static_assert(offsetof(Owner_5ede70, head18) == 0x18, "Owner_5ede70::head18 offset");
static_assert(offsetof(Owner_5ede70, info30) == 0x30, "Owner_5ede70::info30 offset");

bool Function5ede70(const Owner_5ede70* a_owner);  // compared: 0x5ede70
