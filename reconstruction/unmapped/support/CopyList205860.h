// Source exposure: mixed (the pinned image listing; the list parts that come with the included FreeFunction_5fa200.h, which draw on type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// CopyList205860, EmptyBlock205860, Append, AppendAll, Construct, begin, end, T, Storage, Source: GUESS(low) STANDIN; what the lists on main lack: a copy from a list in another kind of storage
// a_other, a_value, a_start, a_count, value, functor, index, items, i: GUESS(low)
// ListStorage_5fa200, ListSize_5fa200, Allocate_ce09f0, AppendIndex: from unmapped/support/FreeFunction_5fa200.h, labelled there
// array_reserve, BSTArrayAllocatorFunctor: from unmapped/represented/BSTArrayReserve.h, labelled there
// BSScrapArrayAllocator, allocator, data, capacity, size: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "FreeFunction_5fa200.h"

// The storage of a scratch array that has no heap and no block yet.
class EmptyBlock205860 : public BSScrapArrayAllocator
{
public:
    // Starts empty.
    EmptyBlock205860()
    {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
    }
};

// An engine array that is made from another list. Storage is EmptyBlock205860 for a scratch array and
// ListStorage_5fa200 for an array in heap storage.
template <class T, class Storage>
class CopyList205860 : public Storage, public ListSize_5fa200
{
public:
    // Makes room for all elements of a_other, then appends a copy of each one.
    CopyList205860(const CopyList205860& a_other) { AppendAll(a_other); }

    // Does the same for a list in another kind of storage.
    template <class Source>
    explicit CopyList205860(const Source& a_other)
    {
        AppendAll(a_other);
    }

    // The first element and the end of the elements; both are null when there is none.
    const T* begin() const { return size ? static_cast<const T*>(this->data) : nullptr; }
    const T* end() const { return size ? static_cast<const T*>(this->data) + size : nullptr; }

    // Appends a copy of a_value; does nothing when there is no room.
    void Append(const T& a_value)
    {
        std::uint32_t index;
        {
            array_reserve::BSTArrayAllocatorFunctor<Storage> functor(*this);
            index = AppendIndex(functor, this->capacity, sizeof(T));
        }
        if (index != 0xFFFFFFFF) {
            Construct(index, 1, a_value);
        }
    }

private:
    // Makes room for all elements of a_other, then appends a copy of each one.
    template <class Source>
    void AppendAll(const Source& a_other)
    {
        {
            array_reserve::BSTArrayAllocatorFunctor<Storage> functor(*this);
            Allocate_ce09f0(functor, a_other.size, sizeof(T));
        }
        for (const T& value : a_other) {
            Append(value);
        }
    }

    // Makes a_count copies of a_value, starting at a_start.
    void Construct(std::uint32_t a_start, std::uint32_t a_count, const T& a_value)
    {
        T* const items = static_cast<T*>(this->data);
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[a_start + i]) T(a_value);
        }
    }
};
