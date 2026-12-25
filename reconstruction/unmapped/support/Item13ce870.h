// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item types and the choice of vector members follow unmapped/support/Item1273970 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator13ce870, HookedVector13ce870, allocate, rebind, other, a_count, a_other: GUESS(low)
// Item13ce870, Item1403290, Item1403360, Item1411e80: GUESS(low) STANDIN; the size of each item, and the members that its making, its move and its destruction show
// Part13ceff0, unk00, unk60, unk68, unk0000, part, length, text: GUESS(low) STANDIN
// HookAllocator1382db0, g_allocator3356368, Element140f520: GUESS(low); from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "Element140f520.h"
#include "HookAllocator1382db0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator13ce870 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator13ce870<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector13ce870 = std::vector<T, HookAllocator13ce870<T>>;
static_assert(sizeof(HookedVector13ce870<std::uint8_t>) == 0x18, "HookedVector13ce870 size");

// The contents of the item below. The merged Element13ced80 (Owner13ced80_13ced80.h) lists the members that the making writes, but has neither a
// constructor nor a move, which the vector needs.
struct Part13ceff0
{
    // noexcept: the exception data of 0x13ce870 leaves the making of the new item out of the try block around the moves.
    Part13ceff0() noexcept;                // callee at 0x13ceff0, declared only
    Part13ceff0(Part13ceff0&& a_other);    // part of the range move at 0x13ceb90, declared only
    ~Part13ceff0();                        // callee at 0x13cf970, declared only

    std::uint64_t unk0000[0x760 / 8];  // 000
};
static_assert(sizeof(Part13ceff0) == 0x760, "Part13ceff0 size");

// An item of 0x760 bytes that is cleared before its contents are made, so it has no constructor of its own.
struct Item13ce870
{
    Part13ceff0 part;  // 000
};
static_assert(sizeof(Item13ce870) == 0x760, "Item13ce870 size");

// A very large item; only its size shows here.
struct Item1403290
{
    Item1403290(Item1403290&& a_other);  // part of the range move at 0x13f8540, declared only
    ~Item1403290();                      // part of the range destroyer at 0x13f42c0, declared only

    std::uint64_t unk0000[0xAC78 / 8];  // 0000
};
static_assert(sizeof(Item1403290) == 0xAC78, "Item1403290 size");

// An item with a text of limited length in place and two numbers. Nothing is done to destroy it.
struct Item1403360
{
    Item1403360(Item1403360&& a_other);  // part of the range move at 0x13f8620, declared only

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x50];  // 10
    std::uint64_t unk60;       // 60
    std::uint64_t unk68;       // 68
};
static_assert(offsetof(Item1403360, length) == 0x08, "Item1403360::length offset");
static_assert(offsetof(Item1403360, text) == 0x10, "Item1403360::text offset");
static_assert(offsetof(Item1403360, unk60) == 0x60, "Item1403360::unk60 offset");
static_assert(offsetof(Item1403360, unk68) == 0x68, "Item1403360::unk68 offset");
static_assert(sizeof(Item1403360) == 0x70, "Item1403360 size");

// The merged element whose range is destroyed by 0x140f520, with the move that the vector needs.
struct Item1411e80 : Element140f520
{
    // noexcept: as in the merged MovedItems_13f8120.h; the exception data of 0x137c310 marks it as a function that cannot throw.
    Item1411e80(Item1411e80&& a_other) noexcept;  // callee at 0x137c310, declared only
};
static_assert(sizeof(Item1411e80) == 0x40, "Item1411e80 size");
