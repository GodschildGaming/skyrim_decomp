// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array's destructor follows the merged unit LocalPointerArray_1b2b10.
// SPDX-License-Identifier: CC0-1.0
// Item16Array, Item10af5e0, Owner10af5e0, Owner107ac40, first, second, third, unk00, unk08, items, count, capacityAndFlags, kDontFree, kCapacityMask, GetCapacity, FreeItems, a_items, a_count: GUESS(low) STANDIN; the owners and the item type are not identified
// ArrayHeap, GetArrayHeap, g_arrayHeap: GUESS(low) STANDIN; declared in LocalPointerArray_1b2b10.h
#pragma once

#include "LocalPointerArray_1b2b10.h"

#include <cstddef>
#include <cstdint>

struct Item10af5e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Item10af5e0) == 0x10, "Item10af5e0 size");

// The physics library's array, here of items kept by value.
template <class T>
class Item16Array
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int kCapacityMask = 0x3FFFFFFF;

    // __forceinline: guess: a hot, small destructor that the library wants without a call; the owners with two and with three
    // arrays both hold it expanded
    __forceinline ~Item16Array()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            FreeItems(items, GetCapacity());
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    int GetCapacity() const { return capacityAndFlags & kCapacityMask; }

    static void FreeItems(T* a_items, int a_count) { GetArrayHeap().BlockFree(a_items, a_count * sizeof(T)); }

    T* items;                       // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(Item16Array<Item10af5e0>) == 0x10, "Item16Array size");

class Owner10af5e0
{
public:
    ~Owner10af5e0();  // compared: 0x10af5e0

    std::uint64_t unk00;              // 00
    Item16Array<Item10af5e0> first;   // 08
    Item16Array<Item10af5e0> second;  // 18
};
static_assert(offsetof(Owner10af5e0, second) == 0x18, "Owner10af5e0::second offset");

class Owner107ac40
{
public:
    ~Owner107ac40();  // compared: 0x107ac40

    std::uint64_t unk00[4];           // 00
    Item16Array<Item10af5e0> first;   // 20
    Item16Array<Item10af5e0> second;  // 30
    Item16Array<Item10af5e0> third;   // 40
};
static_assert(offsetof(Owner107ac40, third) == 0x40, "Owner107ac40::third offset");
