// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the array templates follow LocalPointerArray and PointerArray of reconstruction/bshavok/LocalPointerArray_1b2b10.h, with elements held by value.
// SPDX-License-Identifier: CC0-1.0
// ValueArray, LocalValueArray, Item1b2be0: GUESS(low) STANDIN; the merged templates of LocalPointerArray_1b2b10.h hold pointers only, these hold elements of any size
// FreeItems, GetCapacity, items, count, capacityAndFlags, localItems, localCapacity, kDontFree, kCapacityMask, unk00: GUESS(low); as in LocalPointerArray_1b2b10.h
#pragma once

#include <cstdint>

#include "LocalPointerArray_1b2b10.h"

// An array of values.
template <class T>
class ValueArray
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int           kCapacityMask = 0x3FFFFFFF;

    ~ValueArray()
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

    T*           items;             // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};

// An array that starts in a block of the thread's stack memory.
template <class T>
class LocalValueArray : public ValueArray<T>
{
public:
    ~LocalValueArray()
    {
        T* block = localItems;
        if (block == this->items) {
            this->count = 0;
        }
        const int blockCapacity = localCapacity;
        StackMemory* memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
        // the block was taken in steps of 128 bytes
        memory->Free(block, (blockCapacity * static_cast<int>(sizeof(T)) + 127) & ~127);
    }

    T*           localItems;     // 10
    std::int32_t localCapacity;  // 18
};

// Only the size of this element is known.
struct Item1b2be0
{
    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(Item1b2be0) == 0x30, "the size of one element in the byte counts");
