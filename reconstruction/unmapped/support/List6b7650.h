// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; the array of the included bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draws on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Add and ConstructItems adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// List6b7650, SmallStorage6b7650, kNoIndex6b7650: GUESS(low) STANDIN; what the included array lacks for the units of this family, not types of the engine
// Find, AddUnique, Append, Emplace, AddSlot, ConstructItem, kCountMask, capacity, heap, local, Bytes, T, U, Storage, Arg, Args: GUESS(low)
// a_index, a_value, a_values, a_source, a_start, a_count, a_item, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, found, count, index, item, i: GUESS(low)
// Add, ConstructItems: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, AddUninitialized, QBuffer, QAllocSize, iSize, Allocate, Reallocate, Deallocate: from bscore/BSTArray_3aa130.h, labelled there
// BSScrapArrayAllocator: from bscore/BSTArray_4e9760.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTArray_4e9760.h"

// The index that stands for no element.
constexpr std::uint32_t kNoIndex6b7650 = 0xFFFFFFFF;

// The storage of a small list: Bytes bytes of elements in place, or a heap block once they no longer fit.
// The storage classes of this kind on main come with an array base of their own, which cannot be used beside BSTArray.
template <std::uint32_t Bytes>
class SmallStorage6b7650
{
public:
    // The elements, wherever they are kept.
    void* QBuffer() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity & kCountMask; }

    // The three steps the allocator functor calls; not reconstructed here.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The bits of capacity that hold the count; the sign bit is set while the elements are kept in place.
    static constexpr std::uint32_t kCountMask = 0x7FFFFFFF;

    std::int32_t capacity;  // 00; negative while the elements are kept in place
    union
    {
        void*        heap;
        std::uint8_t local[Bytes];
    };  // 08
};

// An engine array with the search and the append steps that the included array does not declare.
template <class T, class Storage>
class List6b7650 : public BSTArray<T, Storage>
{
public:
    // The element at an index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }

    // Returns the index of the first element equal to a_value, or kNoIndex6b7650.
    std::uint32_t Find(const T& a_value)
    {
        std::uint32_t       found = kNoIndex6b7650;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex6b7650; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Appends a copy of a_value and returns its index, or kNoIndex6b7650 when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddSlot();
        if (index != kNoIndex6b7650) {
            ConstructItems<const T&>(index, 1, a_value);
        }
        return index;
    }

    // Appends a copy of a temporary and returns its index.
    // NOTE: original does not check that there was room.
    std::uint32_t Add(T&& a_value)
    {
        const std::uint32_t index = AddSlot();
        ConstructItems<const T&>(index, 1, a_value);
        return index;
    }

    // Appends an element made from a_source and returns its index, or kNoIndex6b7650 when there is no room.
    template <class U>
    std::uint32_t Append(U a_source)
    {
        const std::uint32_t index = AddSlot();
        if (index != kNoIndex6b7650) {
            ConstructItems<U>(index, 1, a_source);
        }
        return index;
    }

    // Appends an element made from all the given values and returns its index, or kNoIndex6b7650 when there is no room.
    template <class... Args>
    std::uint32_t Emplace(Args... a_values)
    {
        const std::uint32_t index = AddSlot();
        if (index != kNoIndex6b7650) {
            ConstructItem<Args...>(index, a_values...);
        }
        return index;
    }

    // Appends a copy of a_value unless the list holds an equal element. Returns the index of that element or of the
    // new one, or kNoIndex6b7650 when there is no room.
    std::uint32_t AddUnique(const T& a_value)
    {
        std::uint32_t index = Find(a_value);
        if (index == kNoIndex6b7650) {
            index = Add(a_value);
        }
        return index;
    }

private:
    // Makes room for one more element and returns its index, or kNoIndex6b7650.
    std::uint32_t AddSlot()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Storage>(this), this->QAllocSize(), sizeof(T));
    }

    // Makes a_count elements from a_item, starting at a_start.
    template <class Arg>
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Arg a_item)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_item);
        }
    }

    // Makes the element at a_index from the given values.
    template <class... Args>
    void ConstructItem(std::uint32_t a_index, Args... a_values)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_index;
        new (item) T(a_values...);
    }
};
