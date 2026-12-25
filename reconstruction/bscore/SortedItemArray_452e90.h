// Source exposure: mixed (the pinned image listing and its RTTI; the search follows the accepted bscore/BSTSortedArray_4dbe50.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: declared in skyrim_shared/actors/Array76b060_76b060.h
// SortedItemArray_452e90, ItemArray452e90, Insert, FindPlace, OpenGap, Fill, IsGreater, Compare, a_item, a_left, a_right, a_index, a_count, item, i: GUESS(low) STANDIN
// ObjectListItem, IAITarget, IPackageData: EXE_RTTI
// key, value, unk10, unk18, unk20, unk2C, ItemOrder452e90, ItemOrder452fb0: GUESS(low) STANDIN
// ArrayBase452e90, Function0ce0ab0, a_functor, a_data, a_capacity, a_elementSize, count: GUESS(low) STANDIN
// data, capacity, unk0C, base, kNoPlace, low, high, middle, place, order, functor: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../skyrim_shared/actors/Array76b060_76b060.h"

// The two interfaces of an item, each with a virtual table of its own. An array only copies items; it calls none of their
// virtual functions.
class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

// One object of the list.
class ObjectListItem : public IAITarget, public IPackageData
{
public:
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t key;    // 24
    float         value;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");

// Items are in the order of the key, then of the value.
struct ItemOrder452e90
{
    // Whether a_left belongs behind a_right.
    static bool IsGreater(const ObjectListItem& a_left, const ObjectListItem& a_right)
    {
        return a_left.key == a_right.key ? a_left.value > a_right.value : a_left.key > a_right.key;
    }
};

// A second order that compares in the same way. What it stands for is not known; the image has the insertion twice, with
// the same code.
struct ItemOrder452fb0 : ItemOrder452e90
{
};

// The element count of an engine array.
struct ArrayBase452e90
{
    // Opens a gap at a_index and makes the array one longer.
    bool Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>* a_functor, void* a_data, std::uint32_t a_capacity,
        std::uint32_t a_index, std::uint32_t a_elementSize);  // callee at 0xce0ab0

    std::uint32_t count;  // 00
};

// A heap array of items.
template <class T>
class ItemArray452e90
{
public:
    // Builds a copy of a_item in each of a_count places from a_index on. The compiler leaves it out of line for items of
    // this size; the two compared functions call it.
    void Fill(std::uint32_t a_index, std::uint32_t a_count, const T& a_item)  // callee at 0x4529c0
    {
        T* item = data + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_item);
        }
    }

    T*              data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArrayBase452e90 base;      // 10
};

// An array of items that are kept in order.
template <class T, class Order>
class SortedItemArray_452e90 : public ItemArray452e90<T>
{
public:
    // Puts a copy of a_item at its place.
    void Insert(const T& a_item)
    {
        const std::uint32_t place = FindPlace(a_item);
        if (place != kNoPlace && OpenGap(place)) {
            this->Fill(place, 1, a_item);
        }
    }

private:
    static constexpr std::uint32_t kNoPlace = ~0u;

    // Makes room for one more item at a_index.
    bool OpenGap(std::uint32_t a_index)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        return this->base.Function0ce0ab0(&functor, this->data, this->capacity, a_index, sizeof(T));
    }

    // One if a_left belongs behind a_right, minus one if it belongs before it, zero if they are equal.
    static std::int32_t Compare(const T& a_left, const T& a_right)
    {
        if (Order::IsGreater(a_left, a_right)) {
            return 1;
        }
        if (Order::IsGreater(a_right, a_left)) {
            return -1;
        }
        return 0;
    }

    // The index of an equal item, or the index where a_item belongs.
    std::uint32_t FindPlace(const T& a_item) const
    {
        std::uint32_t place = kNoPlace;
        if (this->base.count == 0) {
            place = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(this->base.count) - 1;
            while (low <= high && place == kNoPlace) {
                const std::int32_t middle = low + ((high - low) >> 1);
                const T& other = this->data[static_cast<std::uint32_t>(middle)];
                const std::int32_t order = Compare(a_item, other);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    place = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (place == kNoPlace) {
                place = low;
            }
        }
        return place;
    }
};
