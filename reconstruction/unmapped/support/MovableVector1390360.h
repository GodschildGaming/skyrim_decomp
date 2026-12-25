// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the layout and clear follow the merged FixedVector of unmapped/support/FixedVector_139e5c0.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: clear and local, from FixedVector in unmapped/support/FixedVector_139e5c0.h
// MovableVector1390360: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// heap, count, storage, clear, local, T, N, a_other, i, Vector1390360, Vector13fa300, Vector13fa3f0: GUESS(low)
// bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in StdAllocator.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "StdAllocator.h"

// Keeps up to N elements in place, and more than that in a heap block. The merged FixedVector has no move and uses the default
// allocator; the moves here give a block back through the library's own.
template <class T, std::size_t N>
class MovableVector1390360
{
public:
    // Takes the elements of a_other and leaves it empty.
    // noexcept: the exception data of 0x1390360, 0x13fa300 and 0x13fa3f0 marks them as functions that cannot throw.
    MovableVector1390360(MovableVector1390360&& a_other) noexcept :  // compared: 0x1390360, 0x13fa300, 0x13fa3f0
        count(0)
    {
        *this = std::move(a_other);
    }

    // Drops the elements held so far, then copies the ones a_other keeps in place or takes over its heap block.
    MovableVector1390360& operator=(MovableVector1390360&& a_other)
    {
        clear();
        if (a_other.heap.empty())
        {
            for (std::size_t i = 0; i < a_other.count; ++i)
            {
                ::new (static_cast<void*>(&local()[i])) T(std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        }
        else
        {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Drops all elements, wherever they are.
    void clear()
    {
        if (heap.begin() != heap.end())
        {
            heap.clear();
        }
        count = 0;
    }

    // Returns the elements held in place.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, bnet::impl::StdAllocator<T>> heap;          // 00
    std::size_t count;                                         // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20
};

// guess: the element types are plain numbers of the right size. The room follows from what comes next in the owning objects:
// two of the first kind lie 0x30 apart in the merged Obj138d9f0, and the other two are followed by a member at 0x68.
using Vector1390360 = MovableVector1390360<std::uint16_t, 8>;
using Vector13fa300 = MovableVector1390360<std::uint64_t, 9>;
using Vector13fa3f0 = MovableVector1390360<std::uint32_t, 18>;
static_assert(offsetof(Vector1390360, count) == 0x18, "Vector1390360::count offset");
static_assert(offsetof(Vector1390360, storage) == 0x20, "Vector1390360::storage offset");
static_assert(sizeof(Vector1390360) == 0x30, "Vector1390360 size");
static_assert(sizeof(Vector13fa300) == 0x68, "Vector13fa300 size");
static_assert(sizeof(Vector13fa3f0) == 0x68, "Vector13fa3f0 size");
