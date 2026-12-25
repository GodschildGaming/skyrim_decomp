// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortedPointerArray951ab0, Item951ab0, Item914640, Contains, IndexOf, Find, kNotFound, items, capacity, unk0C, count, a_item, a_index, index, found, low, high, middle, order, Order, a_left, a_right: GUESS(low) STANDIN; the owners and what the pointers refer to are not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Item951ab0;
class Item914640;

// An array of pointers kept in order of their addresses.
template <class T>
class SortedPointerArray951ab0
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    bool Contains(T* const& a_item) const { return IndexOf(a_item) != kNotFound; }

    std::uint32_t IndexOf(T* const& a_item) const
    {
        std::uint32_t index;
        return Find(a_item, index) ? index : kNotFound;
    }

    // Orders two pointers: 1, 0 or -1.
    static std::int32_t Order(T* const& a_left, T* const& a_right)
    {
        return a_left > a_right ? 1 : (a_left < a_right ? -1 : 0);
    }

    // Binary search: true and the item's index, else false and the index where it belongs.
    bool Find(T* const& a_item, std::uint32_t& a_index) const
    {
        bool found = false;
        std::int32_t low = 0;
        std::uint32_t index = kNotFound;
        if (count == 0) {
            index = low;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            while (low <= high && index == kNotFound) {
                std::uint32_t middle = low + ((high - low) >> 1);
                std::int32_t order = Order(a_item, items[middle]);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    index = middle;
                    found = true;
                } else {
                    low = middle + 1;
                }
            }
            if (index == kNotFound) {
                index = low;
            }
        }
        a_index = index;
        return found;
    }

    T** items;               // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(SortedPointerArray951ab0<Item951ab0>, count) == 0x10, "SortedPointerArray951ab0::count offset");
