// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineVector127af60, Add, AddNew, MoveToHeap, Resize, item, a_item, a_size, newCount, heap, count, items, T, Capacity, Item: GUESS(low) STANDIN; the container classes are not identified
// text1acf9f0, text1acf9a0: GUESS(low) STANDIN; named after addresses
// Element13e2410, Element1420ac0, TwoFields127af60, a_other, unk00, unk08, unk10: GUESS(low) STANDIN; the element size is known, the split into fields is inferred from how elements are copied
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../support/WarningLog12586a0.h"

// Texts in the program's read-only data: the format of the warning and its message.
extern const char text1acf9f0[];
extern const char text1acf9a0[];

// A vector that keeps up to Capacity elements in place and moves all of them to a heap block when one more is added.
// guess: the place for them is a typed array here. New elements are built over it and moved ones ended by hand, so the original may keep raw storage.
template <class T, std::size_t Capacity>
class InlineVector127af60
{
public:
    // Appends one element, copied or moved like a_item.
    // NOTE: an element that stays in place is always copied, also when a_item could be moved.
    template <class Item>
    void Add(Item&& a_item)
    {
        if (!heap.empty()) {
            heap.push_back(std::forward<Item>(a_item));
            count = heap.size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
            heap.reserve(newCount);
            for (std::size_t i = 0; i < count; ++i) {
                heap.insert(heap.end(), items[i]);
            }
            heap.push_back(std::forward<Item>(a_item));
            count = heap.size();
        } else {
            ::new (static_cast<void*>(&items[newCount - 1])) T(a_item);
            ++count;
        }
    }

    // Moves the elements held in place to a heap block for a_size elements and ends their lives.
    void MoveToHeap(std::size_t a_size)
    {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        heap.reserve(a_size);
        for (std::size_t i = 0; i < count; ++i) {
            heap.push_back(std::move(items[i]));
        }
        for (std::size_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    // Appends an element built from nothing and returns it.
    T& AddNew()
    {
        if (!heap.empty()) {
            heap.emplace_back();
            count = heap.size();
            return heap.back();
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            MoveToHeap(newCount);
            heap.emplace_back();
            count = heap.size();
            return heap.back();
        }
        T* const item = ::new (static_cast<void*>(&items[newCount - 1])) T();
        ++count;
        return *item;
    }

    // Changes the number of elements; added ones are zero.
    void Resize(std::size_t a_size)
    {
        if (!heap.empty()) {
            heap.resize(a_size);
            count = heap.size();
            return;
        }
        if (a_size > count) {
            if (a_size > Capacity) {
                WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
                heap.reserve(a_size);
                for (std::size_t i = 0; i < count; ++i) {
                    heap.insert(heap.end(), items[i]);
                }
                heap.resize(a_size);
                count = heap.size();
            } else {
                for (std::size_t i = count; i < a_size; ++i) {
                    ::new (static_cast<void*>(&items[i])) T();
                }
                count = a_size;
            }
        } else {
            count = a_size;
        }
    }

    std::vector<T, HookAllocator12655f0<T>> heap;  // 00
    std::size_t count;                             // 18
    T items[Capacity];                             // 20
};

// Two fields that are copied one by one.
// guess: a copy constructor written out by hand, one field after the other.
struct TwoFields127af60
{
    TwoFields127af60(const TwoFields127af60& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The two element types of 0x20 bytes, named after the function that reserves room in their vector.
struct Element13e2410
{
    TwoFields127af60 unk00;  // 00
    TwoFields127af60 unk10;  // 10
};

struct Element1420ac0
{
    TwoFields127af60 unk00;  // 00
    TwoFields127af60 unk10;  // 10
};
