// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Item13f9470 in Item13f9120.h, unmapped/support of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); layout, sizes and values are checked against the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: InlineValues13f2c20::InlineValues13f2c20, from InlineValues1350fb0 in FreeFunction_1350fb0.h of that pull request
// Item13f2c20, Item13f2c20::CreateAt, InlineValues13f2c20, InlineValues13f2c20::InlineValues13f2c20: GUESS(low) STANDIN; the class is not identified, only what its constructor writes
// heap, valueCount, inlineValues, values000, flag720, unk724, unk728, unk730, text738, unk798, text7A0, a_memory: GUESS(low)
// InlineText134ddb0, Item12747a0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "InlineArray_1274700.h"
#include "Obj134ddb0_134ddb0.h"

// guess: a list that keeps up to Capacity values in place and moves them to the heap when there are more.
template <class T, std::size_t Capacity>
struct InlineValues13f2c20
{
    // Starts empty; no value is made in place yet.
    InlineValues13f2c20() : heap(), valueCount(0) {}

    std::vector<T>           heap;                                // 00
    std::size_t              valueCount;                          // 18
    alignas(T) unsigned char inlineValues[Capacity * sizeof(T)];  // 20
};

// A short list, two texts and some numbers. The merged FreeFunction_126e2d0.h has an entry of this size as Elem126e2d0; that the
// two are the same class is a guess. What the values of the list are is a guess too, from the room they take.
struct Item13f2c20
{
    // Clears the memory given, makes an empty item in it and returns the item.
    static Item13f2c20* CreateAt(void* a_memory);

    InlineValues13f2c20<Item12747a0, 2> values000;        // 000 (size 0x720)
    bool                                flag720 = false;  // 720
    std::uint32_t                       unk724 = 0;       // 724
    std::uint32_t                       unk728 = 0;       // 728
    std::uint64_t                       unk730 = 0;       // 730
    InlineText134ddb0<0x3F>             text738;          // 738 (size 0x60)
    std::uint64_t                       unk798 = 0;       // 798
    InlineText134ddb0<0x3F>             text7A0;          // 7A0 (size 0x60)
};
static_assert(offsetof(Item13f2c20, flag720) == 0x720, "Item13f2c20::flag720 offset");
static_assert(offsetof(Item13f2c20, unk724) == 0x724, "Item13f2c20::unk724 offset");
static_assert(offsetof(Item13f2c20, unk728) == 0x728, "Item13f2c20::unk728 offset");
static_assert(offsetof(Item13f2c20, unk730) == 0x730, "Item13f2c20::unk730 offset");
static_assert(offsetof(Item13f2c20, text738) == 0x738, "Item13f2c20::text738 offset");
static_assert(offsetof(Item13f2c20, unk798) == 0x798, "Item13f2c20::unk798 offset");
static_assert(offsetof(Item13f2c20, text7A0) == 0x7A0, "Item13f2c20::text7A0 offset");
static_assert(sizeof(Item13f2c20) == 0x800, "Item13f2c20 size");
