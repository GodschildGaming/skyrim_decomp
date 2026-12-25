// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BinaryHeap9f1520, Item9f1520, Itembeb640, Itembeb790, LowestFirst9f1520, HighestFirstbeb640, IsBelow, SiftDown, Item, Order, items, capacity, unk0C, count, key, unk04, unk08, a_index, a_left, a_right, item, start, child: GUESS(low) STANDIN; the owners and what the items hold besides their key are not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

struct Item9f1520
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    void* unk08;          // 08
};
static_assert(sizeof(Item9f1520) == 0x10, "Item9f1520 size");

struct Itembeb640
{
    std::int32_t key;     // 00
    std::uint32_t unk04;  // 04
    void* unk08;          // 08
};
static_assert(sizeof(Itembeb640) == 0x10, "Itembeb640 size");

struct Itembeb790
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    void* unk08;          // 08
};
static_assert(sizeof(Itembeb790) == 0x10, "Itembeb790 size");

// The item with the lowest key stays at the top: a left item with a higher key belongs below the right one.
struct LowestFirst9f1520
{
    template <class Item>
    static bool IsBelow(const Item& a_left, const Item& a_right)
    {
        return a_left.key > a_right.key;
    }
};

// The item with the highest key stays at the top: a left item with a lower key belongs below the right one.
struct HighestFirstbeb640
{
    template <class Item>
    static bool IsBelow(const Item& a_left, const Item& a_right)
    {
        return a_left.key < a_right.key;
    }
};

template <class Item, class Order>
class BinaryHeap9f1520
{
public:
    // Moves the item down until both children belong below it; returns its new index.
    std::uint32_t SiftDown(std::uint32_t a_index);

    Item* items;             // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
using LowestFirstHeap9f1520 = BinaryHeap9f1520<Item9f1520, LowestFirst9f1520>;
static_assert(offsetof(LowestFirstHeap9f1520, count) == 0x10, "BinaryHeap9f1520::count offset");
