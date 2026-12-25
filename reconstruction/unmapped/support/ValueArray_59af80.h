// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array is a template written from the matched twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); the elements come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueArray, ValueArray::RemoveRange, items, capacity, unk0C, count, a_first, a_removed, storage, removed: GUESS(low); the layout is the engine's heap array
// Element59af80, first, unk10, second, unk28: GUESS(low) STANDIN; only the step and the two destructor calls are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_86e2a0.h"
#include "../../bscore/PairArray_58eb10.h"

// An array whose elements have a destructor.
template <class T>
class ValueArray
{
public:
    // Destroys a run of elements and closes the gap they leave. A run as long as the array empties it and keeps the storage.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed)
    {
        const std::uint32_t size = count._size;
        T* const            storage = items;
        if (a_removed == size) {
            if (storage) {
                for (std::uint32_t i = 0; i < size; ++i) {
                    storage[i].~T();
                }
                count._size = 0;
            }
        } else {
            T* removed = &storage[a_first];
            for (std::uint32_t i = 0; i < a_removed; ++i) {
                removed[i].~T();
            }
            count.RemoveElements(items, a_first, a_first + a_removed, count._size - a_first - a_removed, sizeof(T));
            count._size -= a_removed;
        }
    }

private:
    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase  count;     // 10
};

struct Element59af80
{
    Part10d6a0    first;   // 00
    std::uint64_t unk10;   // 10
    Part10d6a0    second;  // 18
    std::uint64_t unk28;   // 28
};
static_assert(offsetof(Element59af80, second) == 0x18, "second offset");
static_assert(sizeof(Element59af80) == 0x30, "the step between two elements");
static_assert(sizeof(ValueArray<Element59af80>) == 0x18, "ValueArray size");
