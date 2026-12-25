// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1dfa10, Vtable1dfa10, Item1dfa10, Obj1dfa10, a_obj, a_index, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1dfa10;

struct Vtable1dfa10
{
    void* slots[5];                              // 00
    void (*fn28)(Item1dfa10* a_self, void* a_arg);  // 28
};
static_assert(offsetof(Vtable1dfa10, fn28) == 0x28, "fn28 offset");

struct Item1dfa10
{
    const Vtable1dfa10* vtable00;  // 00
    std::uint8_t unk08[0x30];      // 08
};
static_assert(sizeof(Item1dfa10) == 0x38, "Item1dfa10 size");

struct Obj1dfa10
{
    std::uint8_t unk00[0x8];  // 00
    Item1dfa10 items08[1];    // 08
};
static_assert(offsetof(Obj1dfa10, items08) == 0x8, "items08 offset");

void Function1dfa10(Obj1dfa10* a_obj, std::int32_t a_index, void* a_arg);  // compared: 0x1dfa10
