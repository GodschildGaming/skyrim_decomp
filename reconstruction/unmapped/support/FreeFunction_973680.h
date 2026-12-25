// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_973680, refCount0C, Queue_973680, tag30, GlobalMgr_973680, queue1F8, ItemList_973680, data00, count10, g_globalMgr_973680, EnqueueItem_973680, FreeStorage_973680, Function973680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Item_973680 {
    std::uint8_t unk00[0xC];
    long refCount0C;
};
static_assert(offsetof(Item_973680, refCount0C) == 0xC, "Item_973680::refCount0C offset");

struct Queue_973680 {
    std::uint8_t unk00[0x30];
    std::uint32_t tag30;
};
static_assert(offsetof(Queue_973680, tag30) == 0x30, "Queue_973680::tag30 offset");

struct GlobalMgr_973680 {
    std::uint8_t unk00[0x1F8];
    Queue_973680 queue1F8;
};
static_assert(offsetof(GlobalMgr_973680, queue1F8) == 0x1F8, "GlobalMgr_973680::queue1F8 offset");

struct ItemList_973680 {
    Item_973680** data00;
    std::uint8_t unk08[0x8];
    std::uint32_t count10;
};
static_assert(offsetof(ItemList_973680, count10) == 0x10, "ItemList_973680::count10 offset");

extern GlobalMgr_973680* g_globalMgr_973680;

void EnqueueItem_973680(Queue_973680* queue, Item_973680* item, std::uint32_t nextTag);
void FreeStorage_973680(ItemList_973680* list);

void Function973680(ItemList_973680* list, bool freeStorage);
