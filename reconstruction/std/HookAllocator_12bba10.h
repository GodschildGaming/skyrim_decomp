// Source exposure: mixed (the pinned image listing; sibling code).
// Code origin: original reconstruction from the pinned image listing; except HookAllocator::allocate (see Adapted bodies); the function itself is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator, InlineVector, InlineVector::Clear, range, count, inlineItems: GUESS(low) STANDIN; the allocator goes through the pair in Allocator3356368.h
// Element139ee90, Element13f55a0, Element13f6b40, Element13f5ab0, Element14513b0, Element1451be0, Head13f55a0, Head13f5ab0, Item1274840, Array134fe40, unk00, unk08, unk18, unk20, unk38, unk39, unk48, unk60, unk168, unk180, unk290, unk5750, unk5CF8, unkA0F8, unkAA18, unkAB38, unkAB50, unkED0, unk1478, unk2B38: GUESS(low) STANDIN; only the size of each element and what its destructor releases are known
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425f0000_6_o2.cpp:861 HookAllocator::allocate (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Adapted bodies: HookAllocator::allocate, see the sibling line above
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "../unmapped/support/Allocator3356368.h"
#include "../unmapped/support/Element12bb990.h"
#include "../unmapped/support/Function_126e7a0.h"
#include "../unmapped/support/InlineArray_1274700.h"
#include "../unmapped/support/Obj1473040.h"

// The allocator of a standard vector whose memory comes from the global pair of functions.
template <class T>
class HookAllocator
{
public:
    using value_type = T;

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Memory is only given back while both functions are set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Makes an object in memory of this allocator.
    template <class U, class... Args>
    void construct(U* a_place, Args&&... a_args)
    {
        ::new (static_cast<void*>(a_place)) U(std::forward<Args>(a_args)...);
    }
};

// A vector that keeps its first items inside itself.
template <class T, std::size_t Count>
class InlineVector
{
public:
    ~InlineVector()
    {
        Clear();
        range.Release();
    }

    // Destroys every item and keeps the memory; not defined here.
    void Clear();

    ItemRange<T>  range;                                        // 00
    std::size_t   count;                                        // 18
    std::uint64_t inlineItems[Count * sizeof(T) / sizeof(std::uint64_t)];  // 20
};

// One item of the second inline vector in Element13f5ab0.
struct Item1274840
{
    std::uint64_t unk00[24];  // 00
};
static_assert(sizeof(Item1274840) == 0xC0, "Item1274840 size");

// An element with a buffer behind its first field.
struct Element139ee90
{
    std::uint64_t unk00;      // 00
    Array12bb990  unk08;      // 08
    std::uint64_t unk20[13];  // 20
};
static_assert(sizeof(Element139ee90) == 0x88, "Element139ee90 size");

// The first part of Element13f55a0.
struct Head13f55a0
{
    ~Head13f55a0();  // callee at 0x134e120

    std::uint64_t unk00[474];  // 00
};
static_assert(sizeof(Head13f55a0) == 0xED0, "Head13f55a0 size");

struct Element13f55a0
{
    Head13f55a0                  unk00;    // 0000
    Item1274700                  unkED0;   // 0ED0
    InlineVector<Item1274700, 4> unk1478;  // 1478
    std::uint64_t                unk2B38;  // 2B38
};
static_assert(sizeof(Element13f55a0) == 0x2B40, "Element13f55a0 size");

// An element with three buffers.
struct Element13f6b40
{
    Array12bb990  unk00;      // 000
    std::uint64_t unk18[6];   // 018
    Array12bb990  unk48;      // 048
    std::uint64_t unk60[33];  // 060
    Array12bb990  unk168;     // 168
    std::uint64_t unk180[9];  // 180
};
static_assert(sizeof(Element13f6b40) == 0x1C8, "Element13f6b40 size");

// The first part of Element13f5ab0.
struct Head13f5ab0
{
    ~Head13f5ab0();  // callee at 0x126eab0

    std::uint64_t unk00[2794];  // 00
};
static_assert(sizeof(Head13f5ab0) == 0x5750, "Head13f5ab0 size");

// A buffer of items that each hold two more buffers.
struct Array134fe40
{
    ~Array134fe40();  // callee at 0x134fe40

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

struct Element13f5ab0
{
    Head13f5ab0                   unk00;       // 0000
    Item1274700                   unk5750;     // 5750
    InlineVector<Item1274700, 12> unk5CF8;     // 5CF8
    InlineVector<Item1274840, 12> unkA0F8;     // A0F8
    Function_126e7a0              unkAA18[12];  // AA18
    Array134fe40                  unkAB38;     // AB38
    std::uint64_t                 unkAB50;     // AB50
};
static_assert(sizeof(Element13f5ab0) == 0xAB58, "Element13f5ab0 size");

// An element that starts with a buffer.
struct Element14513b0
{
    // noexcept: the exception data of the compared vector function has no cleanup state around this call, so it cannot throw
    Element14513b0(Element14513b0&& a_other) noexcept;  // callee at 0x1452650

    Array12bb990  unk00;      // 00
    std::uint64_t unk18[11];  // 18
};
static_assert(sizeof(Element14513b0) == 0x70, "Element14513b0 size");

struct Element1451be0
{
    // noexcept: the exception data of the compared vector function has no cleanup state around this call, so it cannot throw
    Element1451be0(Element1451be0&& a_other) noexcept;  // callee at 0x144fe00
    // Clears the flag when it is set; the other members release what they hold.
    ~Element1451be0()
    {
        if (unk290) {
            unk290 = false;
        }
    }

    std::uint64_t unk00;         // 000
    Array12bb990  unk08;         // 008
    std::uint64_t unk20[3];      // 020
    Obj1473040    unk38;         // 038
    std::uint8_t  unk39[0x257];  // 039
    bool          unk290;        // 290
};
static_assert(sizeof(Element1451be0) == 0x298, "Element1451be0 size");

// These elements are made by functions that are not defined here.
template <>
template <>
void HookAllocator<Element12bb990>::construct<Element12bb990, Element12bb990>(Element12bb990* a_place, Element12bb990&& a_other);  // callee at 0x12bbc60
template <>
template <>
void HookAllocator<Element139ee90>::construct<Element139ee90, Element139ee90>(Element139ee90* a_place, Element139ee90&& a_other);  // callee at 0x139f0e0
// noexcept: the exception data of the compared vector function has no cleanup state around this call, so it cannot throw
template <>
template <>
void HookAllocator<Element13f55a0>::construct<Element13f55a0>(Element13f55a0* a_place) noexcept;  // callee at 0x13f90a0
// noexcept: the exception data of the compared vector function has no cleanup state around this call, so it cannot throw
template <>
template <>
void HookAllocator<Element13f6b40>::construct<Element13f6b40>(Element13f6b40* a_place) noexcept;  // callee at 0x13f9550
template <>
template <>
void HookAllocator<Element13f5ab0>::construct<Element13f5ab0>(Element13f5ab0* a_place);  // callee at 0x13f9210
