// Source exposure: mixed (the pinned image listing; through NiPointer.h and BSTArrayBase_86e2a0.h, CommonLibSSE-NG declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: the array is a template written from the matched twin NiPointerArray (reconstruction/bscore/NiPointerArray_202aa0.h); the elements come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CountedArray, CountedArray::RemoveRange, CountedArray::DestroyRun, CountedArray::Clear, items, capacity, unk0C, count, item, a_first, a_removed: GUESS(low); the layout is the engine's heap array
// Element71f2f0, unk00, object: GUESS(low) STANDIN; only the step and the counted object at 0x08 are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_86e2a0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// An array whose elements each hold a counted object.
template <class T>
class CountedArray
{
public:
    // Destroys a run of elements and closes the gap they leave.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed)
    {
        if (a_removed == count._size) {
            Clear();
        } else {
            DestroyRun(a_first, a_removed);
            count.RemoveElements(items, a_first, a_first + a_removed, count._size - a_first - a_removed, sizeof(T));
            count._size -= a_removed;
        }
    }

    // Destroys a run of elements and leaves the count alone.
    void DestroyRun(std::uint32_t a_first, std::uint32_t a_removed)
    {
        T* item = items + a_first;
        for (std::uint32_t i = 0; i < a_removed; ++i) {
            item->~T();
            ++item;
        }
    }

    // Destroys every element and keeps the storage.
    void Clear()
    {
        if (items) {
            const std::uint32_t size = count._size;
            T*                  item = items;
            for (std::uint32_t i = 0; i < size; ++i) {
                item->~T();
                ++item;
            }
            count._size = 0;
        }
    }

private:
    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase  count;     // 10
};

struct Element71f2f0
{
    std::uint64_t          unk00;   // 00
    NiPointer<NiRefObject> object;  // 08
};
static_assert(offsetof(Element71f2f0, object) == 0x08, "object offset");
static_assert(sizeof(Element71f2f0) == 0x10, "the step between two elements");
static_assert(sizeof(CountedArray<Element71f2f0>) == 0x18, "CountedArray size");

extern template class CountedArray<Element71f2f0>;
