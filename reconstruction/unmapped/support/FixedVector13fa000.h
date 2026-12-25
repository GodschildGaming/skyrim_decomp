// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its exception data; declarations from the included headers).
// Code origin: written from the pinned image listing; clear, local, the allocator and the member layout follow FixedVector1281c90 in the merged unmapped/support/FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// FixedVector13fa000: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there, seen at 0x14043f0
// Element13fb6b0, Element13f2d00, fields, list, unk720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low) STANDIN; the element types are not identified
// emplace, clear, local, heap, count, storage, a_other, a_index, a_value: GUESS(low)
// HookAllocator1281c90, InlineText, Element126ef60: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "FixedVector1281c90.h"
#include "FixedVectorOf_12a1a60.h"

// Keeps up to Room elements in place; more elements than that live in the heap part.
// The merged FixedVector1281c90 and the FixedVector of FreeFunction_13f2020.h have the same layout, but neither declares
// move construction or assignment.
template <class T, std::size_t Room>
class FixedVector13fa000
{
public:
    // Starts empty, then takes over what a_other holds.
    // noexcept: the exception data of 0x13fa000, 0x13fa0f0 and 0x14531e0 marks each of these constructors as noexcept
    FixedVector13fa000(FixedVector13fa000&& a_other) noexcept :
        heap(),
        count(0)
    {
        *this = std::move(a_other);
    }

    ~FixedVector13fa000()
    {
        clear();
    }

    // Takes over what a_other holds and leaves it empty.
    // noexcept: the exception data of 0x13fa000 has a terminate state over the calls made here
    FixedVector13fa000& operator=(FixedVector13fa000&& a_other) noexcept
    {
        clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                emplace(i, std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Destroys all elements, wherever they are.
    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local()[i].~T();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Builds the element at a_index in place from a_value.
    void emplace(std::size_t a_index, T&& a_value)
    {
        ::new (static_cast<void*>(&local()[a_index])) T(std::move(a_value));
    }

    // Returns the elements held in place.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, HookAllocator1281c90<T>> heap;                 // 00
    std::size_t count;                                            // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// The element of the merged Element126ef60, which declares its destructor but no move construction.
struct Element13fb6b0
{
    // noexcept: the exception data of 0x13fb6b0 marks it as noexcept
    Element13fb6b0(Element13fb6b0&& a_other) noexcept;  // callee at 0x13fb6b0, declared only

    Element126ef60 fields;  // 000
};
static_assert(sizeof(Element13fb6b0) == 0x380, "Element13fb6b0 size");

// callee at 0x12747a0, declared only
template <>
void FixedVector13fa000<Element13fb6b0, 2>::clear();

// An element that holds a list of up to two smaller elements in place, and two texts.
// The UgcNotification of FreeFunction_14043f0.h has the same size, but the list named there has room for 20, so the
// name is not taken over.
struct Element13f2d00
{
    Element13f2d00(Element13f2d00&& a_other);  // callee at 0x13f2d00, declared only
    ~Element13f2d00();                         // its deleting form is at 0x126fe60, declared only

    FixedVector13fa000<Element13fb6b0, 2> list;     // 000
    std::uint8_t                          unk720;   // 720
    std::uint32_t                         unk724;   // 724
    std::uint32_t                         unk728;   // 728
    std::uint64_t                         unk730;   // 730
    InlineText<char, 0x40>                text738;  // 738
    std::uint64_t                         unk798;   // 798
    InlineText<char, 0x40>                text7A0;  // 7A0
};
static_assert(offsetof(Element13f2d00, unk720) == 0x720, "Element13f2d00::unk720 offset");
static_assert(offsetof(Element13f2d00, unk724) == 0x724, "Element13f2d00::unk724 offset");
static_assert(offsetof(Element13f2d00, unk730) == 0x730, "Element13f2d00::unk730 offset");
static_assert(offsetof(Element13f2d00, text738) == 0x738, "Element13f2d00::text738 offset");
static_assert(offsetof(Element13f2d00, text7A0) == 0x7A0, "Element13f2d00::text7A0 offset");
static_assert(sizeof(Element13f2d00) == 0x800, "Element13f2d00 size");

// callee at 0x12745d0, declared only
template <>
void FixedVector13fa000<Element13f2d00, 8>::clear();

// Room for 8: the owner that 0x13fadc0 moves has its next field right after eight elements.
using List13fa000 = FixedVector13fa000<Element13f2d00, 8>;
static_assert(offsetof(List13fa000, count) == 0x18, "FixedVector13fa000::count offset");
static_assert(offsetof(List13fa000, storage) == 0x20, "FixedVector13fa000::storage offset");
static_assert(sizeof(List13fa000) == 0x4020, "List13fa000 size");
